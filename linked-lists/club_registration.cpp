#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;

    Node(int d) {
        data = d;
        next = NULL;
    }
};

class linkedlist {
public:
    int size;
    Node *head, *tail;
    
    linkedlist() {
        head = NULL;
        tail = NULL;
        size = 0;
    }
    
    void insert(int v) {
        Node* n = new Node(v);
        if (head == NULL) {
            head = n;
            tail = n;
        }
        else {
            tail->next = n;
            tail = n;
        }
        size++;
    }
    
    void insertAtStart(int v) {
        Node *n = new Node(v);
        if (head == NULL) {
            head = n;
            tail = n;
        }
        else {
            n->next = head;
            head = n;
        }
        size++;
    }
    
    void display() {
        if (head == NULL) {
            cout << "No registration yet." << endl;
            return;
        }
        Node *temp = head;
        cout << "Registered Students (ID):" << endl;
        while (temp != NULL) {
            cout << temp->data << endl;
            temp = temp->next;
        }
        cout << "Size of linked list: " << size << endl;
    }
};

int main() {
    linkedlist obj;
    int choice, id;

    do {
        cout << "\n--- Student Club Registration System ---\n";
        cout << "1. Register Student (Insert at End)\n";
        cout << "2. Register Student (Insert at Start)\n";
        cout << "3. Display all registered students\n";
        cout << "4. Exit the program\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter student ID to register at end: ";
                cin >> id;
                obj.insert(id);
                break;
            case 2:
                cout << "Enter student ID to register at start: ";
                cin >> id;
                obj.insertAtStart(id);
                break;
            case 3:
                obj.display();
                break;
            case 4:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 4);

    return 0;
}
