/**
 * @file Observer.h
 * @brief Abstract Observer interface for the Observer pattern
 * @author COS214 Student
 * @date 2025-09-29
 */

#ifndef OBSERVER_H
#define OBSERVER_H

#include <string>

class User;
class ChatRoom;

/**
 * @class Observer
 * @brief Abstract observer interface for the Observer pattern
 * 
 * Defines the interface for observers that want to be
 * notified of events in the system.
 */
class Observer {
public:
    /**
     * @brief Virtual destructor
     */
    virtual ~Observer() {}
    
    /**
     * @brief Update method called when observed event occurs
     * @param event The type of event that occurred
     * @param user The user involved in the event
     * @param room The chat room where the event occurred
     */
    virtual void update(const std::string& event, User* user, ChatRoom* room) = 0;
};

#endif
