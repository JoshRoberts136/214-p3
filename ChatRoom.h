/**
 * @file ChatRoom.h
 * @brief Abstract ChatRoom class definition for the Mediator pattern
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#ifndef CHATROOM_H
#define CHATROOM_H

#include <string>
#include <vector>
#include "Subject.h"

class User;

/**
 * @class ChatRoom
 * @brief Abstract mediator class for handling user communication
 * 
 * Implements the Mediator pattern, managing all communication between users.
 * Also serves as the Receiver in the Command pattern.
 * Acts as the Aggregate in the Iterator pattern.
 * Inherits from Subject for the Observer pattern.
 */
class ChatRoom : public Subject {
protected:
    std::string roomName; ///< Name of the chat room
    std::vector<User*> users; ///< List of users in the room
    std::vector<std::string> chatHistory; ///< History of all messages

public:
    /**
     * @brief Constructor for ChatRoom
     * @param name The name of the chat room
     */
    ChatRoom(const std::string& name);
    
    /**
     * @brief Virtual destructor
     */
    virtual ~ChatRoom();
    
    /**
     * @brief Get the room name
     * @return The name of the chat room
     */
    std::string getName() const;
    
    /**
     * @brief Register a user with the chat room (abstract)
     * @param user The user to register
     */
    virtual void registerUser(User* user) = 0;
    
    /**
     * @brief Remove a user from the chat room (abstract)
     * @param user The user to remove
     */
    virtual void removeUser(User* user) = 0;
    
    /**
     * @brief Send a message to all users in the room
     * @param message The message to send
     * @param fromUser The user sending the message
     */
    virtual void sendMessage(const std::string& message, User* fromUser);
    
    /**
     * @brief Save a message to the chat history
     * @param message The message to save
     * @param fromUser The user who sent the message
     */
    virtual void saveMessage(const std::string& message, User* fromUser);
    
    /**
     * @brief Get all users in the room
     * @return Vector of user pointers
     */
    std::vector<User*> getUsers() const;
    
    /**
     * @brief Get the chat history
     * @return Vector of message strings
     */
    std::vector<std::string> getChatHistory() const;
    
    /**
     * @brief Display the chat history
     */
    void displayHistory() const;
    
    /**
     * @brief Create an iterator for the chat history
     * @return Pointer to a new ChatHistoryIterator
     */
    class ChatHistoryIterator* createHistoryIterator() const;
    
    /**
     * @brief Create an iterator for the users
     * @return Pointer to a new UserIterator
     */
    class UserIterator* createUserIterator() const;
};

#endif
