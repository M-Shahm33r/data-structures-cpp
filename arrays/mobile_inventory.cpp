#include <iostream>
#include <string>


using namespace std;

struct Mobile {
    int imei;  
    int model;       
    string company;
    double price;   
};

const int SIZE = 50;
Mobile mobiles[SIZE];
int Count = 0; 

void insertAtStart() {
    if (Count == SIZE) {
        cout << "Array is full!" << endl;
        return;
    }
    Mobile m;
    cout << "Enter IMEI: ";
    cin >> m.imei;

    for (int i = 0; i < Count; i++) {
        if (mobiles[i].imei == m.imei) {
            cout << "This IMEI already exists!" << endl;
            return;
        }
    }

    cout << "Enter model (year): ";
    cin >> m.model;
    cout << "Enter company name: ";
    cin >> m.company;
    cout << "Enter price: ";
    cin >> m.price;

    for (int i = Count; i > 0; i--) {
        mobiles[i] = mobiles[i - 1];
    }
    mobiles[0] = m;
    Count++;
    cout << "Mobile added." << endl;
}


void deleteMobile() {
    int pos;
    if (Count == 0) {
        cout << "No mobiles to delete." << endl;
        return;
    }

    cout << "Enter position to delete ";
    cin >> pos;

    
    if (pos < 1 || pos > Count) {
        cout << "Invalid position!" << endl;
        return;
    }

   
    for (int i = pos - 1; i < Count - 1; i++) {
        mobiles[i] = mobiles[i + 1];
    }

    Count--;
    cout << "Mobile deleted successfully." << endl;
}

void displayAll() {
    if (Count == 0) {
        cout << "No mobiles in the list." << endl;
        return;
    }
    for (int i = 0; i < Count; i++) {
        cout << "IMEI: " << mobiles[i].imei
             << ", Model: " << mobiles[i].model
             << ", Company: " << mobiles[i].company
             << ", Price: " << mobiles[i].price << endl;
    }
}

int main() {
    int choice;
    do {
        cout << "\n1. Insert mobile at start" << endl;
        cout << "2. Delete mobile" << endl;
        cout << "3. Display all mobiles" << endl;
        cout << "0. Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) insertAtStart();
        else if (choice == 2) deleteMobile();
        else if (choice == 3) displayAll();
    } while (choice != 0);

    return 0;
}