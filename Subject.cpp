/**
 * @file Subject.cpp
 * @brief Implementation of the Subject class
 * @author COS214 Student
 * @date 2025-09-29
 */

#include "Subject.h"
#include "Observer.h"
#include <algorithm>

void Subject::attach(Observer* observer) {
    if (observer != nullptr) {
        auto it = std::find(observers.begin(), observers.end(), observer);
        if (it == observers.end()) {
            observers.push_back(observer);
        }
    }
}

void Subject::detach(Observer* observer) {
    if (observer != nullptr) {
        auto it = std::find(observers.begin(), observers.end(), observer);
        if (it != observers.end()) {
            observers.erase(it);
        }
    }
}

void Subject::notify(const std::string& event, User* user, ChatRoom* room) {
    for (Observer* observer : observers) {
        if (observer != nullptr) {
            observer->update(event, user, room);
        }
    }
}
