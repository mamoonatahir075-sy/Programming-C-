// Program: Menu-Driven Queue Operations
// Author: Mamoona Tahir
// Purpose: This program performs Enqueue, Dequeue, and Display operations on a queue.

#include <iostream>
using namespace std;

#define SIZE 5  // Fixed size for simplicity

class Queue {
private:
    int items[SIZE];
    int front, rear;

public:
    Queue() {
        front = -1;
        rear = -1;
    }

    // Function to add an element (Enqueue)
    void enqueue(int value) {
        if (rear == SIZE - 1) {
            cout << "Queue is full (Overflow)!" << endl;
        } else {
            if (front == -1)
                front = 0;
            rear++;
            items[rear] = value;
            cout << value << " added to queue." << endl;
        }
    }

    // Function to remove an element (Dequeue)
    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue is empty (Underflow)!" << endl;
        } else {
            cout << items[front] << " removed from queue." << endl;
            front++;
        }
    }

    // Function to display queue elements
    void display() {
        if (front == -1 || front > rear) {
            cout << "Queue is empty!" << endl;
        } else {
            cout << "Queue elements: ";
            for (int i = front; i <= rear; i++) {
                cout << items[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Queue q;
    int choice, value;

    do {
        cout << "\n--- Queue Menu ---" << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Display Queue" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> value;
                q.enqueue(value);
                break;
            case 2:
                q.dequeue();
                break;
            case 3:
                q.display();
                break;
            case 4:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 4);

    return 0;
}
