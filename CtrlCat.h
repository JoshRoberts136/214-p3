/**
 * @file CtrlCat.h
 * @brief CtrlCat concrete mediator class definition
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#ifndef CTRLCAT_H
#define CTRLCAT_H

#include "ChatRoom.h"

/**
 * @class CtrlCat
 * @brief Concrete implementation of ChatRoom for cat lovers and tech enthusiasts
 * 
 * This class is a ConcreteMediator in the Mediator pattern.
 * Also serves as a ConcreteAggregate in the Iterator pattern.
 */
class CtrlCat : public ChatRoom {
public:
    /**
     * @brief Constructor for CtrlCat
     */
    CtrlCat();
    
    /**
     * @brief Destructor
     */
    ~CtrlCat();
    
    /**
     * @brief Register a user with the CtrlCat room
     * @param user The user to register
     */
    void registerUser(User* user) override;
    
    /**
     * @brief Remove a user from the CtrlCat room
     * @param user The user to remove
     */
    void removeUser(User* user) override;
};

#endif
