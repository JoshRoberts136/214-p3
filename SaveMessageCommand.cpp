/**
 * @file SaveMessageCommand.cpp
 * @brief Implementation of the SaveMessageCommand class
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#include "SaveMessageCommand.h"
#include "ChatRoom.h"
#include "User.h"

SaveMessageCommand::SaveMessageCommand(ChatRoom* room, User* user, const std::string& msg)
    : Command(room, user, msg) {
}

SaveMessageCommand::~SaveMessageCommand() {
}

void SaveMessageCommand::execute() {
    if (chatRoom != nullptr && fromUser != nullptr) {
        chatRoom->saveMessage(message, fromUser);
    }
}
