#include <iostream>
#include <string>

using namespace std;


class PaymentMethod {
public:
    
    virtual void processPayment(double amount) = 0;
    
    virtual ~PaymentMethod() {}
};


class CreditCard : public PaymentMethod {
private:
    string cardNumber;

public:
    CreditCard(string card) : cardNumber(card) {}

    void processPayment(double amount) override {
        cout << "[Credit Card] Processing $" << amount << "..." << endl;
        
        if (cardNumber.length() == 16) {
            cout << "Transaction Authorized for Card ending in " 
                 << cardNumber.substr(12) << "." << endl;
        } else {
            cout << "Transaction FAILED: Invalid Card Number." << endl;
        }
    }
};


class DigitalWallet : public PaymentMethod {
private:
    double balance;

public:
    DigitalWallet(double initialBalance) : balance(initialBalance) {}

    void processPayment(double amount) override {
        cout << "[Digital Wallet] Attempting to deduct $" << amount << "..." << endl;
        if (balance >= amount) {
            balance -= amount;
            cout << "Transaction SUCCESS. New Wallet Balance: $" << balance << endl;
        } else {
            cout << "Transaction FAILED: Insufficient Funds (Current: $" << balance << ")." << endl;
        }
    }
};

int main() {
    
    PaymentMethod* currentPayment = nullptr;

    
    cout << "--- Checkout: Option 1 ---" << endl;
    CreditCard myCard("1234567812345678");
    currentPayment = &myCard;
    currentPayment->processPayment(250.75);

    cout << "\n--- Checkout: Option 2 ---" << endl;
    
    DigitalWallet myWallet(500.00);
    currentPayment = &myWallet;
    currentPayment->processPayment(120.50);

    cout << "\n--- Checkout: Option 3 (Low Funds) ---" << endl;
    currentPayment->processPayment(1000.00);

    return 0;
}