/**
 * @file Dogorithm.cpp
 * @brief Implementation of the Dogorithm class
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#include "Dogorithm.h"
#include "User.h"
#include <iostream>
#include <algorithm>

Dogorithm::Dogorithm() : ChatRoom("Dogorithm") {
    std::cout << "Dogorithm room created - Where algorithms meet adorable dogs!" << std::endl;
}

Dogorithm::~Dogorithm() {
    std::cout << "Dogorithm room destroyed." << std::endl;
}

void Dogorithm::registerUser(User* user) {
    if (user != nullptr) {
        auto it = std::find(users.begin(), users.end(), user);
        if (it == users.end()) {
            users.push_back(user);
            std::cout << "🐕 " << user->getName() << " has fetched their way into Dogorithm!" << std::endl;
            
            notify("USER_JOINED", user, this);
            
            if (users.size() > 1) {
                sendMessage("Woof! Another algorithm enthusiast has joined the pack!", nullptr);
            }
        }
    }
}

void Dogorithm::removeUser(User* user) {
    if (user != nullptr) {
        auto it = std::find(users.begin(), users.end(), user);
        if (it != users.end()) {
            users.erase(it);
            std::cout << "🐕 " << user->getName() << " has left Dogorithm." << std::endl;
            
            notify("USER_LEFT", user, this);
            
            if (!users.empty()) {
                sendMessage(user->getName() + " has gone to chase other algorithms", nullptr);
            }
        }
    }
}
