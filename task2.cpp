#include <iostream>
#include <string>

using namespace std;


class SmartDevice {
public:
    
    virtual void turnOn() = 0;
    virtual void turnOff() = 0;
    virtual string getStatus() = 0;

    virtual ~SmartDevice() {}
};

class LightBulb : public SmartDevice {
private:
    bool isOn;
    int brightness;

public:
    LightBulb(int b = 50) : isOn(false), brightness(b) {}

    void turnOn() override {
        isOn = true;
        cout << "[Light] Powering on..." << endl;
    }

    void turnOff() override {
        isOn = false;
        cout << "[Light] Powering off..." << endl;
    }

    string getStatus() override {
        return (isOn ? "ON (Brightness: " + to_string(brightness) + "%)" : "OFF");
    }
};

class Thermostat : public SmartDevice {
private:
    bool isOn;
    double temperature;

public:
    Thermostat(double temp = 22.0) : isOn(false), temperature(temp) {}

    void turnOn() override {
        isOn = true;
        cout << "[Thermostat] System activated..." << endl;
    }

    void turnOff() override {
        isOn = false;
        cout << "[Thermostat] System standby..." << endl;
    }

    string getStatus() override {
        return (isOn ? "ACTIVE (Temp: " + to_string(temperature) + "C)" : "INACTIVE");
    }
};

int main() {
   
    SmartDevice* homeHub[2];

    homeHub[0] = new LightBulb(75);
    homeHub[1] = new Thermostat(24.5);

    cout << "--- Smart Home Initialization ---" << endl;
    
    
    for (int i = 0; i < 2; i++) {
        homeHub[i]->turnOn();
        cout << "Device " << i + 1 << " Status: " << homeHub[i]->getStatus() << endl;
        cout << "---------------------------------" << endl;
    }

    
    cout << "\n--- Night Mode Activated ---" << endl;
    for (int i = 0; i < 2; i++) {
        homeHub[i]->turnOff();
        cout << "Device " << i + 1 << " Status: " << homeHub[i]->getStatus() << endl;
    }

    
    for (int i = 0; i < 2; i++) {
        delete homeHub[i];
    }

    return 0;
}