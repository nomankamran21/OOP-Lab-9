#include <iostream>
#include <string>

using namespace std;


class Vehicle {
protected:
    string model;
    double rate;

public:
    Vehicle(string m, double r) : model(m), rate(r) {}
    
    
    virtual double getDailyRate() = 0;
    virtual void displayDetails() = 0;

    
    virtual ~Vehicle() {}
};


class Car : public Vehicle {
public:
    Car(string m, double r) : Vehicle(m, r) {}

    double getDailyRate() override {
        return rate;
    }

    void displayDetails() override {
        cout << "Type: Car | Model: " << model 
             << " | Rate per Day: $" << rate << endl;
    }
};


class Bike : public Vehicle {
public:
    Bike(string m, double r) : Vehicle(m, r) {}

    double getDailyRate() override {
        return rate;
    }

    void displayDetails() override {
        cout << "Type: Bike | Model: " << model 
             << " | Rate per Day: $" << rate << endl;
    }
};

int main() {

    Vehicle* myFleet[2];

    myFleet[0] = new Car("Toyota Camry", 75.0);
    myFleet[1] = new Bike("Yamaha R1", 50.0);

    cout << "--- Rental Fleet Overview ---" << endl;

    for (int i = 0; i < 2; i++) {
        
        
        myFleet[i]->displayDetails();
        cout << "Daily cost to rent: $" << myFleet[i]->getDailyRate() << endl;
        cout << "---------------------------" << endl;
    }

    
    for (int i = 0; i < 2; i++) {
        delete myFleet[i];
    }

    return 0;
}