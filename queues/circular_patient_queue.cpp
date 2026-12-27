#include <iostream>
#include <string>
using namespace std;

class Patient {
public:
    int patientId;
    string name;

    Patient() {
        patientId = 0;
        name = "";
    }

    void input() {
        cout << "Enter Patient ID: ";
        cin >> patientId;
        cout << "Enter Patient Name: ";
        cin >> name;
    }

    void display() {
        cout << "Patient ID: " << patientId << ", Name: " << name << endl;
    }

    void Enqueue(Patient q[], int &front, int &rear, int size) {
        if ((rear + 1) % size == front) {
            cout << "Queue is full" << endl;
            return;
        }
        else {
            if (front == -1) {
                front = 0;
                rear = 0;
            }
            else {
                rear = (rear + 1) % size;
            }
            q[rear].input();
        }
    }

    void Dequeue(Patient q[], int &front, int &rear, int size) {
        if (front == -1) {
            cout << "No Patients Found" << endl;
            return;
        }
        else {
            cout << "Serving patient: ";
            q[front].display();
            if (front == rear) {
                front = -1;
                rear = -1;
            }
            else {
                front = (front + 1) % size;
            }
        }
    }

    void Peek(Patient q[], int front) {
        if (front == -1) {
            cout << "No Patients Found" << endl;
            return;
        }
        else {
            cout << "Next patient: ";
            q[front].display();
        }
    }

    void Display(Patient q[], int front, int rear, int size) {
        if (front == -1) {
            cout << "No Patients Found" << endl;
            return;
        }
        else {
            int i = front;
            while (true) {
                q[i].display();
                if (i == rear) {
                    break;
                }
                i = (i + 1) % size;
            }
        }
    }
};

int main() {
    const int size = 5;
    Patient q[size];
    Patient obj;
    int front = -1;
    int rear = -1;
    int choice;

    do {
        cout << "\n1. Add Patient (Enqueue)" << endl;
        cout << "2. Serve Patient (Dequeue)" << endl;
        cout << "3. Next Patient (Peek)" << endl;
        cout << "4. Display All Waiting Patients" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            obj.Enqueue(q, front, rear, size);
            break;
        case 2:
            obj.Dequeue(q, front, rear, size);
            break;
        case 3:
            obj.Peek(q, front);
            break;
        case 4:
            obj.Display(q, front, rear, size);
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