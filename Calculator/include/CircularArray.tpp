#include "CircularArray.hpp"

template <typename T>
CircularArray<T>::CircularArray(size_t initialCapacity, size_t resizeFactor)
    : ArrayList<T>(initialCapacity, resizeFactor), front(0), rear(0), full(false) {}

template <typename T>
void CircularArray<T>::enqueue(const T& item) {
    // TODO: implement enqueue
 
}

template <typename T>
T CircularArray<T>::dequeue() {
    // TODO: implement dequeue

}

template <typename T>
T CircularArray<T>::peek() const {
    // TODO: implement peek
 
}

template <typename T>
bool CircularArray<T>::isEmpty() const {
    // TODO: implement isEmpty

}

template <typename T>
bool CircularArray<T>::isFull() const {
    // TODO: implement isFull

}

template <typename T>
void CircularArray<T>::resize() {
    // TODO: implement resize
    
}