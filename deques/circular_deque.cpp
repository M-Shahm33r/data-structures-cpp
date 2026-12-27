#include <iostream>
using namespace std;

const int SIZE = 5;

class Deque {
   
    int arr[SIZE];
    int front;
    int rear;

public:
    Deque() {
        front = -1;
        rear = -1;
    }

   
    bool isFull() {
        bool full = false;
        if ((rear + 1) % SIZE == front) {
            full = true;
        }
        return full;
    }

   
    bool isEmpty() {
        bool empty = false;
        if (front == -1) {
            empty = true;
        }
        return empty;
    }

   
    void insertFront(int value) {
        if (isFull()) {
            cout << "Overflow! Deque is full.\n";
            return;
        }

        if (isEmpty()) {
            front = 0;
            rear = 0;
        }
        else {
            front = (front - 1 + SIZE) % SIZE;
        }

        arr[front] = value;
        cout << "Inserted " << value << " at front.\n";
    }

    
    void insertRear(int value) {
        if (isFull()) {
            cout << "Overflow! Deque is full.\n";
            return;
        }

        if (isEmpty()) {
            front = 0;
            rear = 0;
        }
        else {
            rear = (rear + 1) % SIZE;
        }

        arr[rear] = value;
        cout << "Inserted " << value << " at rear.\n";
    }

  
    void deleteFront() {
        if (isEmpty()) {
            cout << "Underflow! Deque is empty.\n";
            return;
        }

        cout << "Deleted element from front: " << arr[front] << "\n";

        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else {
            front = (front + 1) % SIZE;
        }
    }

   
    void deleteRear() {
        if (isEmpty()) {
            cout << "Underflow! Deque is empty.\n";
            return;
        }

        cout << "Deleted element from rear: " << arr[rear] << "\n";

        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else {
            rear = (rear - 1 + SIZE) % SIZE;
        }
    }

    void getFront() {
        if (isEmpty()) {
            cout << "Underflow! Deque is empty.\n";
            return;
        }
        cout << "Front element: " << arr[front] << "\n";
    }

  
    void getRear() {
        if (isEmpty()) {
            cout << "Underflow! Deque is empty.\n";
            return;
        }
        cout << "Rear element: " << arr[rear] << "\n";
    }

    
    void display() {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return;
        }

        cout << "Deque elements: ";
        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear) {
                break;
            }
            i = (i + 1) % SIZE;
        }
        cout << "\n";
    }
};

int main() {
    Deque dq;
    int choice, val;

    do {
        cout << "\n--- CIRCULAR DEQUE MENU ---\n";
        cout << "1. InsertFront\n";
        cout << "2. InsertRear\n";
        cout << "3. DeleteFront\n";
        cout << "4. DeleteRear\n";
        cout << "5. GetFront\n";
        cout << "6. GetRear\n";
        cout << "7. Display\n";
        cout << "8. Exit\n";
        cout << "Enter your choice (1-8): ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert at front: ";
                cin >> val;
                dq.insertFront(val);
                break;
            case 2:
                cout << "Enter value to insert at rear: ";
                cin >> val;
                dq.insertRear(val);
                break;
            case 3:
                dq.deleteFront();
                break;
            case 4:
                dq.deleteRear();
                break;
            case 5:
                dq.getFront();
                break;
            case 6:
                dq.getRear();
                break;
            case 7:
                dq.display();
                break;
            case 8:
                cout << "Exiting program\n";
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 8);

    return 0;
}