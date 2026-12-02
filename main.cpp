
#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string name;
    int rent;
    bool available;

public:
    Vehicle(string n, int r) {
        name = n;
        rent = r;
        available = true;
    }

    virtual void display() {
        cout << name << " - Rs. " << rent
             << " per day" << endl;
    }

    void rentVehicle(int days) {
        if (available) {
            cout << "Vehicle rented successfully!" << endl;
            cout << "Total Rent: Rs. " << rent * days << endl;
            available = false;
        } else {
            cout << "Vehicle is not available!" << endl;
        }
    }

    void returnVehicle() {
        available = true;
        cout << "Vehicle returned successfully!" << endl;
    }

    bool isAvailable() {
        return available;
    }

    virtual ~Vehicle() {}
};

class Car : public Vehicle {
public:
    Car() : Vehicle("Car", 2000) {}
};

class Bike : public Vehicle {
public:
    Bike() : Vehicle("Bike", 800) {}
};

int main() {

    Car car;
    Bike bike;

    int choice, days;

    do {
        cout << "\n===== VEHICLE RENTAL SYSTEM =====" << endl;
        cout << "1. Display Vehicles" << endl;
        cout << "2. Rent Car" << endl;
        cout << "3. Rent Bike" << endl;
        cout << "4. Return Car" << endl;
        cout << "5. Return Bike" << endl;
        cout << "6. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "\nAvailable Vehicles:" << endl;
            if (car.isAvailable()) car.display();
            if (bike.isAvailable()) bike.display();
            break;

        case 2:
            cout << "Enter rental days: ";
            cin >> days;
            if (days > 0)
                car.rentVehicle(days);
            else
                cout << "Invalid number of days!" << endl;
            break;

        case 3:
            cout << "Enter rental days: ";
            cin >> days;
            if (days > 0)
                bike.rentVehicle(days);
            else
                cout << "Invalid number of days!" << endl;
            break;

        case 4:
            car.returnVehicle();
            break;

        case 5:
            bike.returnVehicle();
            break;

        case 6:
            cout << "Thank you for using our system!" << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 6);

    return 0;
}
