#include <iostream>
using namespace std;

#define SIZE 5   // size of the queue

class Queue {
    int arr[SIZE];
    int front, rear;

public:
    Queue() {
        front = -1;
        rear = -1;
    }

    // Enqueue operation
    void enqueue(int value) {
        if (rear == SIZE - 1) {
            cout << "Queue is Full" << endl;
            return;
        }
        if (front == -1) front = 0; // first element
        arr[++rear] = value;
        cout << value << " inserted into queue." << endl;
    }

    // Dequeue operation
    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue is Empty" << endl;
            return;
        }
        cout << arr[front] << " removed from queue" << endl;
        front++;
    }

    // Display queue elements
    void display() {
        if (front == -1 || front > rear) {
            cout << "Queue is Empty" << endl;
            return;
        }
        cout << "Queue elements";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

// Main menu
int main() {
    Queue q;
    int choice, value;

    do {
        cout << "Queue Menu"<<endl;
        cout << "1. Enqueue (Insert)"<<endl;
        cout << "2. Dequeue (Delete)"<<endl;
        cout << "3. Display Queue"<<endl;
        cout << "4. Exit"<<endl;
        cout << "Enter your choice";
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
    } while (choice = 4);

    return 0;
}

