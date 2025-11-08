#include <iostream>
#include <cstring>
#include <stdexcept> // For potential bounds checking in advanced version

class MyString {
private:
    char* m_data;
    std::size_t m_length;

public:
    // 1. Default Constructor: Initialize to an empty string ("")
    MyString() : m_data(nullptr), m_length(0) {
        // TODO: Allocate and initialize memory for an empty string.
    }

    // 2. Parameterized Constructor: Copy content from a C-style string
    MyString(const char* str) {
        // TODO: Handle nullptr input, calculate length, allocate memory, and copy data.
        
    }
    
    // 3. Destructor: Release dynamically allocated memory
    ~MyString() {
        // TODO: Clean up the dynamically allocated char array.
        
    }
    
    // 4. Copy Constructor: Perform a deep copy of 'other'
    MyString(const MyString& other) {
        // TODO: Allocate new memory and copy data from 'other'.
        
    }
    
    // 5. Copy Assignment Operator: Assign content from 'other' (Must handle self-assignment and old resource cleanup)
    MyString& operator=(const MyString& other) {
        // TODO: Implement the standard deep copy assignment logic (Rule of Three).
        
        return *this;
    }
    
    // 6. Subscript Operator (Non-const): Provide read/write access to the character at 'index'
    char& operator[](std::size_t index) {
        // TODO: Return a reference to the character at index.
        return ;
    }
    
    // 7. Subscript Operator (Const): Provide read-only access to the character at 'index'
    const char& operator[](std::size_t index) const {
        // TODO: Return a const reference to the character at index.
        return ;
    }
    
    // 8. Length Getter
    std::size_t length() const {
        // TODO: Return the stored length.
        return ;
    }

    // 9. C-style String Getter: Return the underlying pointer
    const char* c_str() const {
        // TODO: Return the pointer to the underlying char array.
        return ;
    }
};

// Auxiliary Function: Output Stream Overload
std::ostream& operator<<(std::ostream& os, const MyString& str) {
    // TODO: Use c_str() to print the string.
    
    return os;
}

// (Main test function omitted for conciseness)
