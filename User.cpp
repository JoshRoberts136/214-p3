/**
 * @file User.cpp
 * @brief Implementation of the User class
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#include "User.h"
#include "ChatRoom.h"
#include "Command.h"
#include "SendMessageCommand.h"
#include "SaveMessageCommand.h"
#include <iostream>
#include <algorithm>

User::User(const std::string& userName) : name(userName) {
}

User::~User() {
    for (Command* cmd : commandQueue) {
        delete cmd;
    }
    commandQueue.clear();
}

std::string User::getName() const {
    return name;
}

void User::send(const std::string& message, ChatRoom* room) {
    if (room == nullptr) {
        std::cout << name << " tried to send message to null room!" << std::endl;
        return;
    }
    
    Command* sendCmd = new SendMessageCommand(room, this, message);
    Command* saveCmd = new SaveMessageCommand(room, this, message);
    
    addCommand(sendCmd);
    addCommand(saveCmd);
    
    executeAll();
}

void User::receive(const std::string& message, User* fromUser, ChatRoom* room) {
    if (fromUser != nullptr && fromUser != this) {
        std::cout << "[" << room->getName() << "] " << name << " received: \"" 
                  << message << "\" from " << fromUser->getName() << std::endl;
    }
}

void User::joinRoom(ChatRoom* room) {
    if (room != nullptr) {
        auto it = std::find(chatRooms.begin(), chatRooms.end(), room);
        if (it == chatRooms.end()) {
            chatRooms.push_back(room);
            room->registerUser(this);
            std::cout << name << " joined " << room->getName() << std::endl;
        }
    }
}

void User::leaveRoom(ChatRoom* room) {
    if (room != nullptr) {
        auto it = std::find(chatRooms.begin(), chatRooms.end(), room);
        if (it != chatRooms.end()) {
            chatRooms.erase(it);
            room->removeUser(this);
            std::cout << name << " left " << room->getName() << std::endl;
        }
    }
}

void User::addCommand(Command* command) {
    if (command != nullptr) {
        commandQueue.push_back(command);
    }
}

void User::executeAll() {
    for (Command* cmd : commandQueue) {
        if (cmd != nullptr) {
            cmd->execute();
        }
    }
    
    for (Command* cmd : commandQueue) {
        delete cmd;
    }
    commandQueue.clear();
}

std::vector<ChatRoom*> User::getChatRooms() const {
    return chatRooms;
}
