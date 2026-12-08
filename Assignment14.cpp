#include <iostream>
#include <fstream>
using namespace std;

class Employee {
public:
    int id;
    string name;
    float salary;

    void getData() {
        cout << "Enter ID, Name, and Salary: ";
        cin >> id >> name >> salary;
    }

    void showData() {
        cout << "ID: " << id << " | Name: " << name << " | Salary: " << salary << endl;
    }
};

int main() {
    Employee emp;

    ofstream outFile("employee.txt", ios::app);
    emp.getData();
    outFile << emp.id << " " << emp.name << " " << emp.salary << endl;
    outFile.close();

    ifstream inFile("employee.txt");
    cout << "\n--- HR Employee Records ---\n";
    while (inFile >> emp.id >> emp.name >> emp.salary) {
        emp.showData();
    }
    inFile.close();

    return 0;
}
