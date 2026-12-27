#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int employeeId;
    double hourlyRate;
    double hoursWorked;

public:
    Employee() {
        name = "";
        employeeId = -1;
        hourlyRate = 0.0;
        hoursWorked = 0.0;
    }

    void setDetails(string n, int id, double rate, double hours) {
        name = n;
        employeeId = id;
        hourlyRate = rate;
        hoursWorked = hours;
    }

    int getId() {
        return employeeId;
    }

    double calculateSalary() {
        return hourlyRate * hoursWorked;
    }

    void displayPaySlip() {
        cout << "         PAY SLIP\n";
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << employeeId << endl;
        cout << "Hourly Rate: Rs" << hourlyRate << endl;
        cout << "Hours Worked: " << hoursWorked << endl;
        cout << "Monthly Salary: Rs" << calculateSalary() << endl;
    }
};

int addEmployee(Employee emp[], int size, int count) {
    if (count == size) {
        cout << "Employee database is full!\n";
        return count;
    }

    string name;
    int id;
    double rate, hours;

    cout << "Enter Name: ";
    cin >> name;
    cout << "Enter Employee ID: ";
    cin >> id;
    cout << "Enter Hourly Rate: ";
    cin >> rate;
    cout << "Enter Hours Worked: ";
    cin >> hours;

    emp[count].setDetails(name, id, rate, hours);
    cout << "Employee added successfully!\n";
    return count + 1;
}

int deleteEmployee(Employee emp[], int count) {
    if (count == 0) {
        cout << "No employees to delete!\n";
        return count;
    }

    int id;
    cout << "Enter Employee ID to delete: ";
    cin >> id;

    for (int i = 0; i < count; i++) {
        if (emp[i].getId() == id) {
            for (int j = i; j < count - 1; j++) {
                emp[j] = emp[j + 1];
            }
            cout << "Employee deleted successfully!\n";
            return count - 1;
        }
    }

    cout << "Employee ID not found!\n";
    return count;
}

void updateEmployee(Employee emp[], int count) {
    if (count == 0) {
        cout << "No employees available!\n";
        return;
    }

    int id;
    cout << "Enter Employee ID to update: ";
    cin >> id;

    for (int i = 0; i < count; i++) {
        if (emp[i].getId() == id) {
            string name;
            double rate, hours;

            cout << "Enter New Name: ";
            cin >> name;
            cout << "Enter New Hourly Rate: ";
            cin >> rate;
            cout << "Enter New Hours Worked: ";
            cin >> hours;

            emp[i].setDetails(name, id, rate, hours);
            cout << "Employee updated successfully!\n";
            return;
        }
    }

    cout << "Employee ID not found!\n";
}

void searchEmployee(Employee emp[], int count) {
    if (count == 0) {
        cout << "No employees available!\n";
        return;
    }

    int id;
    cout << "Enter Employee ID to search: ";
    cin >> id;

    for (int i = 0; i < count; i++) {
        if (emp[i].getId() == id) {
            cout << "Employee found!\n";
            emp[i].displayPaySlip();
            return;
        }
    }

    cout << "Employee ID not found!\n";
}

void calculateEmployeeSalary(Employee emp[], int count) {
    if (count == 0) {
        cout << "No employees available!\n";
        return;
    }

    int id;
    cout << "Enter Employee ID to calculate salary: ";
    cin >> id;

    for (int i = 0; i < count; i++) {
        if (emp[i].getId() == id) {
            cout << "Salary for Employee ID " << id << " is: Rs" << emp[i].calculateSalary() << endl;
            return;
        }
    }

    cout << "Employee ID not found!\n";
}

void showPaySlip(Employee emp[], int count) {
    if (count == 0) {
        cout << "No employees available!\n";
        return;
    }

    int id;
    cout << "Enter Employee ID for pay slip: ";
    cin >> id;

    for (int i = 0; i < count; i++) {
        if (emp[i].getId() == id) {
            emp[i].displayPaySlip();
            return;
        }
    }

    cout << "Employee ID not found!\n";
}

int main() {
    int size = 50;
    Employee emp[50];
    int count = 0;
    int choice;

    do {
        cout << "Enter 1 for add data\n";
        cout << "Enter 2 for delete a record\n";
        cout << "Enter 3 for update a record\n";
        cout << "Enter 4 for search a record\n";
        cout << "Enter 5 for calculateSalary\n";
        cout << "Enter 6 for displayPaySlip for given employee\n";
        cout << "Enter 0 for exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            count = addEmployee(emp, size, count);
        } else if (choice == 2) {
            count = deleteEmployee(emp, count);
        } else if (choice == 3) {
            updateEmployee(emp, count);
        } else if (choice == 4) {
            searchEmployee(emp, count);
        } else if (choice == 5) {
            calculateEmployeeSalary(emp, count);
        } else if (choice == 6) {
            showPaySlip(emp, count);
        }
    } while (choice != 0);

    return 0;
}