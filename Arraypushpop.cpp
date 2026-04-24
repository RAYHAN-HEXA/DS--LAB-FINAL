#include <iostream>
using namespace std;
#define MAX 5

class Stack {
private:
    int arr[MAX];
    int top;

public:
    // Constructor to initialize 'top' to -1
    Stack() {
        top = -1;
    }

    // Function to push an element onto the stack
    void push(int val) {
        if (top == MAX-1) { 
            cout << "Stack Overflow!\n"; 
            return; 
        }
        arr[++top] = val;  // Increment top and assign value
        cout << val << " pushed\n";
    }

    // Function to pop an element from the stack
    void pop() {
        if (top == -1) { 
            cout << "Stack Underflow!\n"; 
            return; 
        }
        cout << "Popped: " << arr[top--] << endl;  // Decrement top and print the popped value
    }

    // Function to display the stack elements
    void display() const {
        if (top == -1) { 
            cout << "Stack is empty!\n"; 
            return; 
        }
        cout << "Stack (Top → Bottom): ";
        for (int i = top; i >= 0; i--) {
            cout << arr[i];
            if (i > 0) cout << " -> ";  // Print arrow between elements
        }
        cout << endl;
    }
};

int main() {
    Stack s;

    cout << "=== Stack Operations ===\n\n";
    // Pushing elements into the stack
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    s.display();  // Displaying the stack after push operations

    cout << "\nAfter Pop:\n";
    // Popping two elements from the stack
    s.pop();
    s.pop();

    s.display();  // Displaying the stack after pop operations

    return 0;
}