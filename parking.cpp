#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

class Vehicle {
public:
    int id;
    string number;
    string type;
    int hours;

    Vehicle(int i, string num, string t, int h) {
        id = i;
        number = num;
        type = t;
        hours = h;
    }
};

class ParkingSystem {
private:
    vector<Vehicle> vehicles;

public:
    void addVehicle() {
        int id, hours;
        string number, type;

        cout << "Enter ID: ";
        cin >> id;

        // Check duplicate ID
        for (auto v : vehicles) {
            if (v.id == id) {
                cout << "Vehicle ID already exists!\n";
                return;
            }
        }

        cout << "Enter Number: ";
        cin >> number;
        cout << "Enter Type (Car/Bike/Truck): ";
        cin >> type;
        cout << "Enter Hours: ";
        cin >> hours;

        vehicles.push_back(Vehicle(id, number, type, hours));
        saveToFile();

        cout << "Vehicle Parked Successfully!\n";
    }

    void removeVehicle() {
        int id;
        cout << "Enter ID to remove: ";
        cin >> id;

        for (int i = 0; i < vehicles.size(); i++) {
            if (vehicles[i].id == id) {

                int rate;
                if (vehicles[i].type == "Car") rate = 80;
                else if (vehicles[i].type == "Bike") rate = 50;
                else rate = 30;

                int fee = vehicles[i].hours * rate;

                cout << "Vehicle Removed. Fee: Rs " << fee << endl;

                vehicles.erase(vehicles.begin() + i);
                saveToFile();
                return;
            }
        }

        cout << "Vehicle not found!\n";
    }

    void displayVehicles() {
        if (vehicles.empty()) {
            cout << "No vehicles parked.\n";
            return;
        }

        for (auto v : vehicles) {
            cout << "ID: " << v.id
                 << " | Number: " << v.number
                 << " | Type: " << v.type
                 << " | Hours: " << v.hours << endl;
        }
    }

    void saveToFile() {
        ofstream file("parking.txt");
        for (auto v : vehicles) {
            file << v.id << " " << v.number << " "
                 << v.type << " " << v.hours << endl;
        }
        file.close();
    }
};

int main() {
    ParkingSystem ps;
    int choice;

    while (true) {
        cout << "\n===== Parking System =====\n";
        cout << "1. Park Vehicle\n2. Remove Vehicle\n3. Display\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: ps.addVehicle(); break;
            case 2: ps.removeVehicle(); break;
            case 3: ps.displayVehicles(); break;
            case 4: return 0;
            default: cout << "Invalid choice!\n";
        }
    }
}