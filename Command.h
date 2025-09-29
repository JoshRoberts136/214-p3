/**
 * @file Command.h
 * @brief Abstract Command class definition for the Command pattern
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#ifndef COMMAND_H
#define COMMAND_H

#include <string>

class ChatRoom;
class User;

/**
 * @class Command
 * @brief Abstract command class for the Command pattern
 * 
 * Defines the interface for all commands in the system,
 * allowing encapsulation of requests as objects.
 */
class Command {
protected:
    ChatRoom* chatRoom; ///< The chat room to operate on
    User* fromUser; ///< The user issuing the command
    std::string message; ///< The message content

public:
    /**
     * @brief Constructor for Command
     * @param room The chat room for the command
     * @param user The user issuing the command
     * @param msg The message content
     */
    Command(ChatRoom* room, User* user, const std::string& msg);
    
    /**
     * @brief Virtual destructor
     */
    virtual ~Command();
    
    /**
     * @brief Execute the command (abstract)
     */
    virtual void execute() = 0;
    
    /**
     * @brief Get the chat room
     * @return Pointer to the chat room
     */
    ChatRoom* getChatRoom() const;
    
    /**
     * @brief Get the user
     * @return Pointer to the user
     */
    User* getUser() const;
    
    /**
     * @brief Get the message
     * @return The message string
     */
    std::string getMessage() const;
};

#endif
