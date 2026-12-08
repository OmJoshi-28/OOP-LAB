#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int roll;
    string name;

   
    ofstream outFile("student.txt", ios::app);
    cout << "Enter Roll No and Name: ";
    cin >> roll >> name;
    outFile << roll << " " << name << endl;
    outFile.close();

  
    ifstream inFile("student.txt");
    cout << "\n--- Stored Student Records ---\n";
    while (inFile >> roll >> name) {
        cout << "Roll: " << roll << " | Name: " << name << endl;
    }
    inFile.close();

    return 0;
}
