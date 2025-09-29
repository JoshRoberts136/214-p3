/**
 * @file NotificationSystem.cpp
 * @brief Implementation of the NotificationSystem class
 * @author COS214 Student
 * @date 2025-09-29
 */

#include "NotificationSystem.h"
#include "User.h"
#include "ChatRoom.h"
#include <iostream>

NotificationSystem::NotificationSystem(const std::string& name) : systemName(name) {
    std::cout << "[" << systemName << "] Notification system initialized" << std::endl;
}

NotificationSystem::~NotificationSystem() {
    std::cout << "[" << systemName << "] Notification system destroyed" << std::endl;
}

void NotificationSystem::update(const std::string& event, User* user, ChatRoom* room) {
    if (user != nullptr && room != nullptr) {
        std::cout << "[" << systemName << " NOTIFICATION] " 
                  << event << " - User: " << user->getName() 
                  << " in room: " << room->getName() << std::endl;
    }
}
