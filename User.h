/**
 * @file User.h
 * @brief User class definition for PetSpace chat application
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#ifndef USER_H
#define USER_H

#include <string>
#include <vector>

class ChatRoom;
class Command;

/**
 * @class User
 * @brief Represents a user in the PetSpace chat application
 * 
 * Part of the Mediator pattern as a Colleague.
 * Also serves as the Invoker in the Command pattern.
 */
class User {
protected:
    std::string name; ///< User's display name
    std::vector<ChatRoom*> chatRooms; ///< Chat rooms the user has joined
    std::vector<Command*> commandQueue; ///< Queue of commands to execute

public:
    /**
     * @brief Constructor for User
     * @param userName The display name for the user
     */
    User(const std::string& userName);
    
    /**
     * @brief Virtual destructor
     */
    virtual ~User();
    
    /**
     * @brief Get the user's name
     * @return The user's display name
     */
    std::string getName() const;
    
    /**
     * @brief Send a message to a specific chat room
     * @param message The message content to send
     * @param room The chat room to send the message to
     */
    virtual void send(const std::string& message, ChatRoom* room);
    
    /**
     * @brief Receive a message from a chat room
     * @param message The message content received
     * @param fromUser The user who sent the message
     * @param room The chat room the message came from
     */
    virtual void receive(const std::string& message, User* fromUser, ChatRoom* room);
    
    /**
     * @brief Join a chat room
     * @param room The chat room to join
     */
    void joinRoom(ChatRoom* room);
    
    /**
     * @brief Leave a chat room
     * @param room The chat room to leave
     */
    void leaveRoom(ChatRoom* room);
    
    /**
     * @brief Add a command to the execution queue
     * @param command The command to add
     */
    void addCommand(Command* command);
    
    /**
     * @brief Execute all queued commands
     */
    void executeAll();
    
    /**
     * @brief Get all chat rooms the user is part of
     * @return Vector of chat room pointers
     */
    std::vector<ChatRoom*> getChatRooms() const;
};

#endif
