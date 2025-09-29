/**
 * @file ChatHistoryIterator.cpp
 * @brief Implementation of the ChatHistoryIterator class
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#include "ChatHistoryIterator.h"

ChatHistoryIterator::ChatHistoryIterator(const std::vector<std::string>& chatHistory)
    : history(chatHistory), currentIndex(0) {
}

ChatHistoryIterator::~ChatHistoryIterator() {
}

bool ChatHistoryIterator::hasNext() {
    return currentIndex < history.size();
}

std::string ChatHistoryIterator::next() {
    if (hasNext()) {
        return history[currentIndex++];
    }
    return "";
}

void ChatHistoryIterator::reset() {
    currentIndex = 0;
}

std::string ChatHistoryIterator::current() {
    if (currentIndex < history.size()) {
        return history[currentIndex];
    }
    return "";
}
