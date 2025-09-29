/**
 * @file Iterator.h
 * @brief Abstract Iterator interface for the Iterator pattern
 * @author Josh Roberts and David Potgieter
 * @date 2025-09-29
 */

#ifndef ITERATOR_H
#define ITERATOR_H

/**
 * @class Iterator
 * @brief Abstract iterator interface for traversing collections
 * 
 * Template class defining the interface for the Iterator pattern,
 * allowing traversal of collections without exposing their internal structure.
 * @tparam T The type of elements to iterate over
 */
template<typename T>
class Iterator {
public:
    /**
     * @brief Virtual destructor
     */
    virtual ~Iterator() {}
    
    /**
     * @brief Check if there are more elements
     * @return True if there are more elements, false otherwise
     */
    virtual bool hasNext() = 0;
    
    /**
     * @brief Get the next element
     * @return The next element in the collection
     */
    virtual T next() = 0;
    
    /**
     * @brief Reset the iterator to the beginning
     */
    virtual void reset() = 0;
    
    /**
     * @brief Get the current element without advancing
     * @return The current element
     */
    virtual T current() = 0;
};

#endif
