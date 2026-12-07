#include <iostream>
using namespace std;

template <typename t>
class StoreData {
    t data;
public:
    StoreData(t d) {
        data = d;
    }
    void display() {
        cout << "Stored data:- " << data << endl;
    }
};

int main() {
    StoreData<int> rollNo(101);
    rollNo.display();

    StoreData<float> marks(89.5);
    marks.display();

    StoreData<string> subject("OOP");
    subject.display();

    return 0;
}
