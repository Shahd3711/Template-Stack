#include "stk_tmp.h"
#include <iostream>
#include <string>
using namespace std;
#define el '\n'
void testStack() 
{
    cout << "--- Stack (S1) ---" << el;
    Stack<int> s1;

    // Push
    cout << "Pushing 10, 20, 30..." << el;
    s1.push(10);
    s1.push(20);
    s1.push(30);

    cout << "Current size: " << s1.size() << el; // Expected: 3
    cout << "Is empty: " << (s1.isEmpty() ? "Yes" : "No") << el;

    // top
    cout << "Top element: " << s1.top() << el; // Expected: 30

    // Pop 
    cout << "Popping: " << s1.pop() << el; // Expected: 30
    cout << "Popping: " << s1.pop() << el; // Expected: 20

    cout << "Current size after pops: " << s1.size() << el; // Expected: 1
    cout << "Top element now: " << s1.top() << el; // Expected: 10
    
    s1.pop(); // Pop 10
    cout << "Size after emptying: " << s1.size() << el;

    // --- Stack (s2) ---
    cout << "\n--- Testing String Stack (S2) ---" << el;
    Stack<string> s2;

    s2.push("Alpha");
    s2.push("Beta");
    s2.push("Gamma");

    cout << "Top element: " << s2.top() << el;
    cout << "Popping: " << s2.pop() << el;
    cout << "Top element now: " << s2.top() << el;
    
    cout << "\n--- Exception Handling ---" << el;
    try {
        Stack<float> s3;
        cout << "Attempting to pop from empty stack..." << el;
        s3.pop();
    } catch (const runtime_error& e) {
        cerr << "Caught exception (expected): " << e.what() << el;
    }
}

int main() {
    testStack();
    return 0;
}