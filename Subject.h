/**
 * @file Subject.h
 * @brief Abstract Subject interface for the Observer pattern
 * @author COS214 Student
 * @date 2025-09-29
 */

#ifndef SUBJECT_H
#define SUBJECT_H

#include <vector>
#include <string>

class Observer;
class User;
class ChatRoom;

/**
 * @class Subject
 * @brief Abstract subject interface for the Observer pattern
 * 
 * Defines the interface for subjects that maintain
 * a list of observers and notify them of events.
 */
class Subject {
protected:
    std::vector<Observer*> observers; ///< List of observers

public:
    /**
     * @brief Virtual destructor
     */
    virtual ~Subject() {}
    
    /**
     * @brief Attach an observer to the subject
     * @param observer The observer to attach
     */
    virtual void attach(Observer* observer);
    
    /**
     * @brief Detach an observer from the subject
     * @param observer The observer to detach
     */
    virtual void detach(Observer* observer);
    
    /**
     * @brief Notify all observers of an event
     * @param event The type of event that occurred
     * @param user The user involved in the event
     * @param room The chat room where the event occurred
     */
    virtual void notify(const std::string& event, User* user, ChatRoom* room);
};

#endif
