/**
 * @file SendMessageCommand.h
 * @brief SendMessageCommand concrete command class definition
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#ifndef SENDMESSAGECOMMAND_H
#define SENDMESSAGECOMMAND_H

#include "Command.h"

/**
 * @class SendMessageCommand
 * @brief Concrete command for sending messages to users in a chat room
 * 
 * This class is a ConcreteCommand in the Command pattern,
 * encapsulating the action of delivering a message to all users in a room.
 */
class SendMessageCommand : public Command {
public:
    /**
     * @brief Constructor for SendMessageCommand
     * @param room The chat room to send the message to
     * @param user The user sending the message
     * @param msg The message content
     */
    SendMessageCommand(ChatRoom* room, User* user, const std::string& msg);
    
    /**
     * @brief Destructor
     */
    ~SendMessageCommand();
    
    /**
     * @brief Execute the send message command
     */
    void execute() override;
};

#endif
