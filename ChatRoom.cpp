/**
 * @file ChatRoom.cpp
 * @brief Implementation of the ChatRoom class
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#include "ChatRoom.h"
#include "User.h"
#include "ChatHistoryIterator.h"
#include "UserIterator.h"
#include "Subject.h"
#include <iostream>
#include <algorithm>

ChatRoom::ChatRoom(const std::string& name) : roomName(name) {
}

ChatRoom::~ChatRoom() {
    users.clear();
    chatHistory.clear();
}

std::string ChatRoom::getName() const {
    return roomName;
}

void ChatRoom::sendMessage(const std::string& message, User* fromUser) {
    if (fromUser == nullptr) {
        return;
    }
    
    std::cout << "[" << roomName << "] " << fromUser->getName() 
              << " sent: \"" << message << "\"" << std::endl;
    
    for (User* user : users) {
        if (user != nullptr && user != fromUser) {
            user->receive(message, fromUser, this);
        }
    }
}

void ChatRoom::saveMessage(const std::string& message, User* fromUser) {
    if (fromUser != nullptr) {
        std::string fullMessage = fromUser->getName() + ": " + message;
        chatHistory.push_back(fullMessage);
        std::cout << "[" << roomName << "] Message saved to history" << std::endl;
    }
}

std::vector<User*> ChatRoom::getUsers() const {
    return users;
}

std::vector<std::string> ChatRoom::getChatHistory() const {
    return chatHistory;
}

void ChatRoom::displayHistory() const {
    std::cout << "\n=== " << roomName << " Chat History ===" << std::endl;
    if (chatHistory.empty()) {
        std::cout << "No messages yet." << std::endl;
    } else {
        for (const std::string& message : chatHistory) {
            std::cout << message << std::endl;
        }
    }
    std::cout << "================================\n" << std::endl;
}

ChatHistoryIterator* ChatRoom::createHistoryIterator() const {
    return new ChatHistoryIterator(chatHistory);
}

UserIterator* ChatRoom::createUserIterator() const {
    return new UserIterator(users);
}
