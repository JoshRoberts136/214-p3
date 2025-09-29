/**
 * @file RegularUser.h
 * @brief RegularUser concrete class definition
 * @author COS214 Student
 * @date 2025-09-29
 */

#ifndef REGULARUSER_H
#define REGULARUSER_H

#include "User.h"

/**
 * @class RegularUser
 * @brief Concrete implementation of a regular user
 * 
 * Represents a standard user with basic chat capabilities.
 * Part of the Mediator pattern as a ConcreteColleague.
 */
class RegularUser : public User {
public:
    /**
     * @brief Constructor for RegularUser
     * @param userName The display name for the user
     */
    RegularUser(const std::string& userName);
    
    /**
     * @brief Destructor
     */
    ~RegularUser();
    
    /**
     * @brief Override send method with regular user behavior
     * @param message The message content to send
     * @param room The chat room to send the message to
     */
    void send(const std::string& message, ChatRoom* room) override;
    
    /**
     * @brief Override receive method with regular user behavior
     * @param message The message content received
     * @param fromUser The user who sent the message
     * @param room The chat room the message came from
     */
    void receive(const std::string& message, User* fromUser, ChatRoom* room) override;
};

#endif
