#ifndef STK_TMP_H
#define STK_TMP_H

#include <vector>
#include <stdexcept>
#include <iostream>

template <typename T>
class Stack {
private:
    std::vector<T> elements;

public:

    void push(const T& value);


    T pop();


    const T& top() const;


    bool isEmpty() const;

    size_t size() const;
};
#include "stk_tmp.cpp"

#endif