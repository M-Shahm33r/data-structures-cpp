#include <iostream>
#include <string>
using namespace std;

class Action {
public:
    string description;

    Action() {
        description = "";
    }

    void input() {
        cout << "Enter Action: ";
        cin >> description;
  
    }

    void display() {
        cout << "Action: " << description << endl;
    }

    void Push(Action s[], int &top, int size) {
        if (top == size - 1) {
            cout << "Stack is full" << endl;
            return;
        }
        else {
            top++;
            s[top].input();
        }
    }

    void Pop(Action s[], int &top) {
        if (top == -1) {
            cout << "Stack is empty" << endl;
            return;
        }
        else {
            cout << "Undone - ";
            s[top].display();
            top--;
        }
    }

    void Peek(Action s[], int top) {
        if (top == -1) {
            cout << "Stack is empty" << endl;
            return;
        }
        else {
            cout << "Latest - ";
            s[top].display();
        }
    }

    void DisplayAll(Action s[], int top) {
        if (top == -1) {
            cout << "Stack is empty" << endl;
            return;
        }
        else {
            for (int i = top; i >= 0; i--) {
                s[i].display();
            }
        }
    }
};

int main() {
    const int size = 5;
    Action s[size];
    Action obj;
    int top = -1;
    int choice;

    do {
        cout << "\n1. Add Action (Push)" << endl;
        cout << "2. Undo Latest Action (Pop)" << endl;
        cout << "3. Show Latest Action (Peek)" << endl;
        cout << "4. Display All Actions" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            obj.Push(s, top, size);
            break;
        case 2:
            obj.Pop(s, top);
            break;
        case 3:
            obj.Peek(s, top);
            break;
        case 4:
            obj.DisplayAll(s, top);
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