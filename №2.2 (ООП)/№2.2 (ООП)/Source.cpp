#include <iostream>
#include <string>
#include "StringOfSymbols.h"

using namespace std;

// Клас Bankomat з твоїх нотаток (з вкладеним сервісним класом)
class Bankomat {
private:
    double cash;

public:
    Bankomat(double startCash) : cash(startCash) {}

    
    class Service {
    public:
        void refill(Bankomat& b, double amount) {
            b.cash += amount;
            cout << "[Service] Account refilled by: " << amount << endl;
        }
    };

    void Display() const {
        cout << "Current cash in ATM: " << cash << endl;
    }
};

int main()
{
    
    cout << "=== Testing StringOfSymbols (Variant 16) ===" << endl;

    StringOfSymbols s1("Lviv");
    StringOfSymbols s2("Polytechnic");

   
    StringOfSymbols s3 = s1 + s2;
    cout << "Concatenation (s1 + s2): " << (string)s3 << endl;

   
    StringOfSymbols s4 = s3 - "Poly";
    cout << "Removing 'Poly': " << (string)s4 << endl;

    int pos = s3 * "tech";
    cout << "Position of 'tech' in string: " << pos << endl;

    cout << "\n=== Testing Bankomat class (from manuscript) ===" << endl;

    Bankomat myAtm(5000.0);
    myAtm.Display();

   
    Bankomat::Service techSupport;
    techSupport.refill(myAtm, 2500.0);
    myAtm.Display();

    return 0;
}