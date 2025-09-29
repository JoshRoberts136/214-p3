/**
 * @file CtrlCat.cpp
 * @brief Implementation of the CtrlCat class
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#include "CtrlCat.h"
#include "User.h"
#include <iostream>
#include <algorithm>

CtrlCat::CtrlCat() : ChatRoom("CtrlCat") {
    std::cout << "CtrlCat room created - Welcome cat lovers and tech enthusiasts!" << std::endl;
}

CtrlCat::~CtrlCat() {
    std::cout << "CtrlCat room destroyed." << std::endl;
}

void CtrlCat::registerUser(User* user) {
    if (user != nullptr) {
        auto it = std::find(users.begin(), users.end(), user);
        if (it == users.end()) {
            users.push_back(user);
            std::cout << "🐱 " << user->getName() << " has pounced into CtrlCat!" << std::endl;
            
            notify("USER_JOINED", user, this);
            
            if (users.size() > 1) {
                sendMessage("Welcome to our purr-fect tech community!", nullptr);
            }
        }
    }
}

void CtrlCat::removeUser(User* user) {
    if (user != nullptr) {
        auto it = std::find(users.begin(), users.end(), user);
        if (it != users.end()) {
            users.erase(it);
            std::cout << "🐱 " << user->getName() << " has left CtrlCat." << std::endl;
            
            notify("USER_LEFT", user, this);
            
            if (!users.empty()) {
                sendMessage(user->getName() + " has left the chat", nullptr);
            }
        }
    }
}
