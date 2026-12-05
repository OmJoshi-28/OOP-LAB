#include <iostream>
using namespace std;

class vehicle
{
public:
    string reg_no;
    string brand;

    void disp()
    {
        cout << "Registration no.:- " << reg_no << endl;
        cout << "Brand:- " << brand << endl;
    }
};

class bus : public vehicle
{
public:
    int seats;

    void show_bus()
    {
        cout << "Seating capacity:- " << seats << endl;
    }
};

class truck : public vehicle
{
public:
    float load_capacity;

    void show_truck()
    {
        cout << "Load capacity (tons):- " << load_capacity << endl;
    }
};

int main()
{
    bus b1;
    b1.reg_no = "MH12AB1234";
    b1.brand = "Tata";
    b1.seats = 45;

    cout << "--- Bus Details ---" << endl;
    b1.disp();
    b1.show_bus();

    truck t1;
    t1.reg_no = "KA22CD5678";
    t1.brand = "Volvo";
    t1.load_capacity = 16.5;

    cout << "\n--- Truck Details ---" << endl;
    t1.disp();
    t1.show_truck();

    return 0;
}
