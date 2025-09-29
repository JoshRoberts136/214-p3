/**
 * @file SendMessageCommand.cpp
 * @brief Implementation of the SendMessageCommand class
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#include "SendMessageCommand.h"
#include "ChatRoom.h"
#include "User.h"

SendMessageCommand::SendMessageCommand(ChatRoom* room, User* user, const std::string& msg)
    : Command(room, user, msg) {
}

SendMessageCommand::~SendMessageCommand() {
}

void SendMessageCommand::execute() {
    if (chatRoom != nullptr && fromUser != nullptr) {
        chatRoom->sendMessage(message, fromUser);
    }
}
