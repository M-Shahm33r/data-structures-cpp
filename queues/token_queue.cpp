#include <iostream>
#include <string>
using namespace std;

class Customer {
public:
    int tokenNo;
    string name;

    Customer() {
        tokenNo = 0;
        name = "";
    }

    void input() {
        cout << "Enter Token Number: ";
        cin >> tokenNo;
        cout << "Enter Customer Name: ";
        cin >> name;
    }

    void display() {
        cout << "Token No: " << tokenNo << ", Name: " << name << endl;
    }

    void Enqueue(Customer q[], int &rear, int size) {
        if (rear == size - 1) {
            cout << "Queue Overflow" << endl;
            return;
        }
        else {
            rear++;
            q[rear].input();
        }
    }

    void Dequeue(Customer q[], int &front, int rear) {
        if (front > rear) {
            cout << "Queue is empty or No token remaining" << endl;
            return;
        }
        else {
            cout << "Serving customer: ";
            q[front].display();
            front++;
        }
    }

    void Front(Customer q[], int front, int rear) {
        if (front > rear) {
            cout << "Queue is empty" << endl;
            return;
        }
        else {
            cout << "Next customer: ";
            q[front].display();
        }
    }

    void DisplayAll(Customer q[], int front, int rear) {
        if (front > rear) {
            cout << "Queue is empty" << endl;
            return;
        }
        else {
            for (int i = front; i <= rear; i++) {
                q[i].display();
            }
        }
    }
};

int main() {
    const int size = 5;
    Customer q[size];
    Customer obj;
    int front = 0;
    int rear = -1;
    int choice;

    do {
        cout << "\n1. Add Customer (Enqueue)" << endl;
        cout << "2. Serve Customer (Dequeue)" << endl;
        cout << "3. Next Customer (Front)" << endl;
        cout << "4. Display All Waiting Customers" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            obj.Enqueue(q, rear, size);
            break;
        case 2:
            obj.Dequeue(q, front, rear);
            break;
        case 3:
            obj.Front(q, front, rear);
            break;
        case 4:
            obj.DisplayAll(q, front, rear);
            break;
        case 5:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice" << endl;
        }
    } while (choice != 5);

    return 0;
}