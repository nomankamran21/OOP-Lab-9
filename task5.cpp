#include <iostream>
#include <string>

using namespace std;


class Activity {
public:
    
    virtual double calculateCaloriesBurned() = 0;
    
    virtual ~Activity() {} 
};

class Running : public Activity {
private:
    double distance; 
    double time;     

public:
    Running(double d, double t) : distance(d), time(t) {}

    
    double calculateCaloriesBurned() override {
        return distance * 60.0; 
    }
};


class Cycling : public Activity {
private:
    double speed; 
    double time;  

public:
    Cycling(double s, double t) : speed(s), time(t) {}

    
    double calculateCaloriesBurned() override {
        return (speed * 25.0) * time;
    }
};

int main() {
    
    Running morningRun(5.0, 30.0);    
    Cycling eveningCycle(20.0, 1.0);  

    
    Activity* myActivities[2];
    myActivities[0] = &morningRun;
    myActivities[1] = &eveningCycle;

    cout << "--- Fitness Activity Summary ---" << endl;

    cout << "Activity 1 (Running): " 
         << myActivities[0]->calculateCaloriesBurned() << " calories burned." << endl;

    cout << "Activity 2 (Cycling): " 
         << myActivities[1]->calculateCaloriesBurned() << " calories burned." << endl;

    cout << "--------------------------------" << endl;
    cout << "Great job! Keep moving! 🏃‍♂️🚴‍♂️" << endl;

    return 0;
}