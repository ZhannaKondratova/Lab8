#include "diode.h"
#include <iostream>
#include <algorithm>
#include <limits>

void DiodeManager::addDiode(double forwardVoltage, double maxReverseCurrent, const std::string& purpose) {
    if (forwardVoltage <= 0 || maxReverseCurrent <= 0) {
        std::cout << "Error: Forward voltage and reverse current must be positive.\n";
        return;
    }
    
    if (purpose.empty()) {
        std::cout << "Error: Purpose cannot be empty.\n";
        return;
    }

    diodes.push_back({ forwardVoltage, maxReverseCurrent, purpose });
    std::cout << "Diode successfully added.\n";
}

void DiodeManager::displayDiodes() const {
    if (diodes.empty()) {
        std::cout << "\nDiode list is empty.\n";
        return;
    }

    std::cout << "\n--- RESULT: DIODE LIST ---\n";
    for (size_t i = 0; i < diodes.size(); ++i) {
        const auto& d = diodes[i];
        std::cout << "Diode " << i + 1
                  << ": Voltage = " << d.forwardVoltage << " V"
                  << ", Current = " << d.maxReverseCurrent << " mA"
                  << ", Purpose: " << d.purpose << std::endl;
    }
    std::cout << "----------------------------------\n";
}