/**
 * @file ChatHistoryIterator.h
 * @brief Concrete iterator for chat history messages
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#ifndef CHATHISTORYITERATOR_H
#define CHATHISTORYITERATOR_H

#include "Iterator.h"
#include <vector>
#include <string>
#include <cstddef>

/**
 * @class ChatHistoryIterator
 * @brief Concrete iterator for traversing chat history messages
 * 
 * This class is a ConcreteIterator in the Iterator pattern,
 * providing a way to traverse chat room message history without
 * exposing the internal structure of the chat history collection.
 */
class ChatHistoryIterator : public Iterator<std::string> {
private:
    const std::vector<std::string>& history; ///< Reference to the chat history
    size_t currentIndex; ///< Current position in the iteration

public:
    /**
     * @brief Constructor for ChatHistoryIterator
     * @param chatHistory Reference to the chat history vector
     */
    ChatHistoryIterator(const std::vector<std::string>& chatHistory);
    
    /**
     * @brief Destructor
     */
    ~ChatHistoryIterator();
    
    /**
     * @brief Check if there are more messages
     * @return True if there are more messages, false otherwise
     */
    bool hasNext() override;
    
    /**
     * @brief Get the next message
     * @return The next message in the history
     */
    std::string next() override;
    
    /**
     * @brief Reset the iterator to the beginning
     */
    void reset() override;
    
    /**
     * @brief Get the current message without advancing
     * @return The current message
     */
    std::string current() override;
};

#endif
