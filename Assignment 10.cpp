#include <iostream>
using namespace std;

template <typename t>
t findGreater(t a, t b) {
    if (a > b) 
    {
        return a;
    } 
    else {
        return b;
    }
}

int main() {
    int mark1 = 85, mark2 = 92;
    cout << "Greater mark: " << findGreater(85,92) << endl;

    double price1 = 499.99, price2 = 749.50;
    cout << "Greater price: " << findGreater(499.99, 749.50) << endl;

    float sensor1 = 32.4f, sensor2 = 31.8f;
    cout << "Greater sensor reading: " << findGreater(32.4,31.8) << endl;

    return 0;
}
