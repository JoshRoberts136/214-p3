/**
 * @file RegularUser.cpp
 * @brief Implementation of the RegularUser class
 * @author COS214 Student
 * @date 2025-09-29
 */

#include "RegularUser.h"
#include "ChatRoom.h"
#include <iostream>

RegularUser::RegularUser(const std::string& userName) : User(userName) {
    std::cout << "Regular user " << name << " created" << std::endl;
}

RegularUser::~RegularUser() {
    std::cout << "Regular user " << name << " destroyed" << std::endl;
}

void RegularUser::send(const std::string& message, ChatRoom* room) {
    std::cout << "[REGULAR] " << name << " is sending: \"" << message << "\"" << std::endl;
    User::send(message, room);
}

void RegularUser::receive(const std::string& message, User* fromUser, ChatRoom* room) {
    if (fromUser != nullptr && fromUser != this) {
        std::cout << "[REGULAR] " << name << " received from " 
                  << fromUser->getName() << ": \"" << message << "\"" << std::endl;
    }
}
