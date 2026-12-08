#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int roll;
    string name;

    // 1. Write student data to file
    ofstream outFile("student.txt", ios::app);
    cout << "Enter Roll No and Name: ";
    cin >> roll >> name;
    outFile << roll << " " << name << endl;
    outFile.close();

    // 2. Read and display student data from file
    ifstream inFile("student.txt");
    cout << "\n--- Stored Student Records ---\n";
    while (inFile >> roll >> name) {
        cout << "Roll: " << roll << " | Name: " << name << endl;
    }
    inFile.close();

    return 0;
}
