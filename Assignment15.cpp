#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    int choice;
    string text, line;

    do {
        cout << "\n1. Create/Overwrite (ios::out)\n2. Update/Append (ios::app)\n3. Read/Access (ios::in)\n4. Exit\nChoice: ";
        cin >> choice;
        cin.ignore(); // Clear input buffer

        if (choice == 1) {
            ofstream file("doc.txt", ios::out);
            cout << "Enter content: ";
            getline(cin, text);
            file << text << endl;
            file.close();
            cout << "File created.\n";
        } 
        else if (choice == 2) {
            ofstream file("doc.txt", ios::app);
            cout << "Enter text to append: ";
            getline(cin, text);
            file << text << endl;
            file.close();
            cout << "File updated.\n";
        } 
        else if (choice == 3) {
            ifstream file("doc.txt", ios::in);
            cout << "\n--- File Content ---\n";
            while (getline(file, line)) {
                cout << line << endl;
            }
            file.close();
        }
    } while (choice != 4);

    return 0;
}
