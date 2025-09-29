/**
 * @file NotificationSystem.h
 * @brief NotificationSystem concrete observer class definition
 * @author COS214 Student
 * @date 2025-09-29
 */

#ifndef NOTIFICATIONSYSTEM_H
#define NOTIFICATIONSYSTEM_H

#include "Observer.h"
#include <string>

/**
 * @class NotificationSystem
 * @brief Concrete observer for system notifications
 * 
 * This class is a ConcreteObserver in the Observer pattern,
 * implementing system-wide notifications for user events.
 */
class NotificationSystem : public Observer {
private:
    std::string systemName; ///< Name of the notification system

public:
    /**
     * @brief Constructor for NotificationSystem
     * @param name The name of the notification system
     */
    NotificationSystem(const std::string& name);
    
    /**
     * @brief Destructor
     */
    ~NotificationSystem();
    
    /**
     * @brief Update method called when observed event occurs
     * @param event The type of event that occurred
     * @param user The user involved in the event
     * @param room The chat room where the event occurred
     */
    void update(const std::string& event, User* user, ChatRoom* room) override;
};

#endif
