#include <iostream>
using namespace std;

// 1. Insert at end
int insertAtLast(int A[], int size, int index) {
    if (index == size - 1) {
        cout << "Array is full" << endl;
        return index;
    }
    cout << "Enter Value: ";
    cin >> A[++index];
    return index;
}

// 2. Insert at start
int insertAtFirst(int A[], int size, int index) {
    if (index == size - 1) {
        cout << "Array is full" << endl;
        return index;
    }
    int v;
    cout << "Enter Value: ";
    cin >> v;
    for (int i = index; i >= 0; i--) {
        A[i + 1] = A[i];
    }
    A[0] = v;
    return index + 1;
}

// 3. Insert at specific index
int insertAtAnyIndex(int A[], int size, int index) {
    if (index == size - 1) {
        cout << "Array is full" << endl;
        return index;
    }
    int pos;
    cout << "Enter Index: ";
    cin >> pos;
    if (pos < 0 || pos > index + 1) {
        cout << "Invalid index!" << endl;
        return index;
    }
    int v;
    cout << "Enter Value: ";
    cin >> v;
    for (int i = index; i >= pos; i--) {
        A[i + 1] = A[i];
    }
    A[pos] = v;
    return index + 1;
}

// 4. Display
void display(const int A[], int index) {
    if (index == -1) {
        cout << "Array is empty." << endl;
        return;
    }
    cout << "Array: ";
    for (int i = 0; i <= index; i++) {
        cout << A[i] << " ";
    }
    cout << endl;
}

// 5. Search
void search(const int A[], int index) {
    if (index == -1) {
        cout << "Array is empty." << endl;
        return;
    }
    int v;
    cout << "Enter value to search: ";
    cin >> v;
    for (int i = 0; i <= index; i++) {
        if (A[i] == v) {
            cout << "Found at index: " << i << endl;
            return;
        }
    }
    cout << "Not found." << endl;
}

// 6. Delete at index
int deleteAtIndex(int A[], int index) {
    if (index == -1) {
        cout << "Array is empty." << endl;
        return index;
    }
    int pos;
    cout << "Enter index to delete: ";
    cin >> pos;
    if (pos < 0 || pos > index) {
        cout << "Invalid index!" << endl;
        return index;
    }
    for (int i = pos; i < index; i++) {
        A[i] = A[i + 1];
    }
    return index - 1;
}

// 7. Update
void update(int A[], int index) {
    if (index == -1) {
        cout << "Array is empty." << endl;
        return;
    }
    int pos;
    cout << "Enter index to update: ";
    cin >> pos;
    if (pos < 0 || pos > index) {
        cout << "Invalid index!" << endl;
        return;
    }
    cout << "Enter new Value: ";
    cin >> A[pos];
}

int main () {
    int size = 50;
    int A[size];
    int index = -1;
    int choice;
    
    do {
        cout << "\nEnter 1 for insert at last" << endl;
        cout << "Enter 2 for insert at first" << endl;
        cout << "Enter 3 for insert at any index" << endl;
        cout << "Enter 4 for display" << endl;
        cout << "Enter 5 for search" << endl;
        cout << "Enter 6 for delete at index" << endl;
        cout << "Enter 0 for exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            index = insertAtLast(A, size, index);
        }
        else if (choice == 2) {
            index = insertAtFirst(A, size, index);
        }
        else if(choice == 3) {
            index = insertAtAnyIndex(A, size, index);
        }
        else if(choice == 4) {
            display(A, index);
        }
        else if(choice == 5) {
            search(A, index);
        }
        else if (choice == 6) {
            index = deleteAtIndex(A, index);
        }
    }
    while (choice != 0);

    return 0;
}