/**
 * @file Command.cpp
 * @brief Implementation of the Command class
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#include "Command.h"
#include "ChatRoom.h"
#include "User.h"

Command::Command(ChatRoom* room, User* user, const std::string& msg) 
    : chatRoom(room), fromUser(user), message(msg) {
}

Command::~Command() {
}

ChatRoom* Command::getChatRoom() const {
    return chatRoom;
}

User* Command::getUser() const {
    return fromUser;
}

std::string Command::getMessage() const {
    return message;
}
