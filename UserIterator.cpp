/**
 * @file UserIterator.cpp
 * @brief Implementation of the UserIterator class
 * @author COS214 Student
 * @date 2025-09-29
 */

#include "UserIterator.h"
#include "User.h"

UserIterator::UserIterator(const std::vector<User*>& userList)
    : users(userList), currentIndex(0) {
}

UserIterator::~UserIterator() {
}

bool UserIterator::hasNext() {
    return currentIndex < users.size();
}

User* UserIterator::next() {
    if (hasNext()) {
        return users[currentIndex++];
    }
    return nullptr;
}

void UserIterator::reset() {
    currentIndex = 0;
}

User* UserIterator::current() {
    if (currentIndex < users.size()) {
        return users[currentIndex];
    }
    return nullptr;
}
