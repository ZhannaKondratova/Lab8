#include "diode.h"
#include <iostream>
#include <limits>
#include <string>

using namespace std;

template <typename T>
void getInput(const std::string& prompt, T& value, bool positiveCheck = false) {
    cout << prompt;
    while (!(cin >> value) || (positiveCheck && value <= 0)) {
        cout << "Invalid input. Try again: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void getStringInput(const std::string& prompt, std::string& value) {
    do {
        cout << prompt;
        getline(cin, value);
        if (value.empty()) {
            cout << "You did not enter a value. Please try again.\n";
        }
    } while (value.empty()); 
}

int main() {
    DiodeManager diodeManager;
    double forwardVoltage, maxReverseCurrent;
    string purpose;

    cout << "\n--- Entering Diode 1 Parameters ---\n";
    getInput("Enter forward voltage (V): ", forwardVoltage, true); 
    getInput("Enter max reverse current (mA): ", maxReverseCurrent, true);
    getStringInput("Enter diode purpose: ", purpose);
    diodeManager.addDiode(forwardVoltage, maxReverseCurrent, purpose);

    cout << "\n--- Entering Diode 2 Parameters ---\n";
    getInput("Enter forward voltage (V): ", forwardVoltage, true); 
    getInput("Enter max reverse current (mA): ", maxReverseCurrent, true);
    getStringInput("Enter diode purpose: ", purpose);
    diodeManager.addDiode(forwardVoltage, maxReverseCurrent, purpose);

    diodeManager.displayDiodes();
    
    return 0;
}