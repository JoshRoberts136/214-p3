/**
 * @file SaveMessageCommand.h
 * @brief SaveMessageCommand concrete command class definition
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#ifndef SAVEMESSAGECOMMAND_H
#define SAVEMESSAGECOMMAND_H

#include "Command.h"

/**
 * @class SaveMessageCommand
 * @brief Concrete command for saving messages to chat history
 * 
 * This class is a ConcreteCommand in the Command pattern,
 * encapsulating the action of storing a message in the chat room's history.
 */
class SaveMessageCommand : public Command {
public:
    /**
     * @brief Constructor for SaveMessageCommand
     * @param room The chat room to save the message in
     * @param user The user who sent the message
     * @param msg The message content
     */
    SaveMessageCommand(ChatRoom* room, User* user, const std::string& msg);
    
    /**
     * @brief Destructor
     */
    ~SaveMessageCommand();
    
    /**
     * @brief Execute the save message command
     */
    void execute() override;
};

#endif
