/**
 * @file UserIterator.h
 * @brief Concrete iterator for chat room users
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#ifndef USERITERATOR_H
#define USERITERATOR_H

#include "Iterator.h"
#include <vector>
#include <cstddef>

class User;

/**
 * @class UserIterator
 * @brief Concrete iterator for traversing chat room users
 * 
 * This class is a ConcreteIterator in the Iterator pattern,
 * providing a way to traverse chat room users without
 * exposing the internal structure of the user collection.
 */
class UserIterator : public Iterator<User*> {
private:
    const std::vector<User*>& users; ///< Reference to the users vector
    size_t currentIndex; ///< Current position in the iteration

public:
    /**
     * @brief Constructor for UserIterator
     * @param userList Reference to the users vector
     */
    UserIterator(const std::vector<User*>& userList);
    
    /**
     * @brief Destructor
     */
    ~UserIterator();
    
    /**
     * @brief Check if there are more users
     * @return True if there are more users, false otherwise
     */
    bool hasNext() override;
    
    /**
     * @brief Get the next user
     * @return Pointer to the next user
     */
    User* next() override;
    
    /**
     * @brief Reset the iterator to the beginning
     */
    void reset() override;
    
    /**
     * @brief Get the current user without advancing
     * @return Pointer to the current user
     */
    User* current() override;
};

#endif
