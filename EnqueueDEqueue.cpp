#include <iostream>
using namespace std;

#define MAX 5  // Defining the maximum size of the Queue

class Queue {
private:
    int arr[MAX];  // Array to store the queue elements
    int front;     // Front of the queue
    int rear;      // Rear of the queue

public:
    // Constructor to initialize the queue
    Queue() {
        front = -1;
        rear = -1;
    }

    // Function to add an element to the queue (enqueue)
    void enqueue(int val) {
        if (rear == MAX - 1) {
            cout << "Queue Overflow!\n";  // If the queue is full
            return;
        }

        if (front == -1) {
            front = 0;  // If the queue is empty, set front to 0
        }
        
        arr[++rear] = val;  // Increment rear and insert value
        cout << val << " enqueued\n";
    }

    // Function to remove an element from the queue (dequeue)
    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue Underflow!\n";  // If the queue is empty
            return;
        }

        cout << "Dequeued: " << arr[front++] << endl;  // Increment front and remove value
    }

    // Function to display the elements of the queue
    void display() const {
        if (front == -1 || front > rear) {
            cout << "Queue is empty!\n";  // If the queue is empty
            return;
        }

        cout << "Queue (Front → Rear): ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i];
            if (i < rear) cout << " -> ";
        }
        cout << endl;
    }
};

int main() {
    Queue q;  // Creating a queue object

    cout << "=== Queue Operations ===\n\n";
    q.enqueue(10);  // Enqueue 10
    q.enqueue(20);  // Enqueue 20
    q.enqueue(30);  // Enqueue 30
    q.enqueue(40);  // Enqueue 40
    q.enqueue(50);  // Enqueue 50
    q.display();  // Display the queue

    cout << "\nAfter Dequeue:\n";
    q.dequeue();  // Dequeue one element
    q.dequeue();  // Dequeue another element
    q.display();  // Display the queue after dequeue operations

    return 0;
}