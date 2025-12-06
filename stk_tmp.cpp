#include "stk_tmp.h"

template <typename T>
void Stack<T>::push(const T& value) {
    elements.push_back(value);
}

template <typename T>
T Stack<T>::pop() {
    if (isEmpty()) {
        throw std::runtime_error("Error: Cannot pop from an empty stack.");
    }
    T topValue = elements.back();
    elements.pop_back();
    return topValue;
}


template <typename T>
const T& Stack<T>::top() const {
    if (isEmpty()) {
        throw std::runtime_error("Error: Cannot get top of an empty stack.");
    }
    return elements.back();
}

template <typename T>
bool Stack<T>::isEmpty() const {
    return elements.empty();
}

template <typename T>
size_t Stack<T>::size() const {
    return elements.size();
}