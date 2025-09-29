/**
 * @file Dogorithm.h
 * @brief Dogorithm concrete mediator class definition
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#ifndef DOGORITHM_H
#define DOGORITHM_H

#include "ChatRoom.h"

/**
 * @class Dogorithm
 * @brief Concrete implementation of ChatRoom for dog lovers and algorithm enthusiasts
 * 
 * This class is a ConcreteMediator in the Mediator pattern.
 * Also serves as a ConcreteAggregate in the Iterator pattern.
 */
class Dogorithm : public ChatRoom {
public:
    /**
     * @brief Constructor for Dogorithm
     */
    Dogorithm();
    
    /**
     * @brief Destructor
     */
    ~Dogorithm();
    
    /**
     * @brief Register a user with the Dogorithm room
     * @param user The user to register
     */
    void registerUser(User* user) override;
    
    /**
     * @brief Remove a user from the Dogorithm room
     * @param user The user to remove
     */
    void removeUser(User* user) override;
};

#endif
