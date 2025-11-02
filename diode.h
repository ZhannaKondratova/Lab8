#ifndef DIODE_H
#define DIODE_H

#include <string>
#include <vector>
#include <iostream>

struct diode_s_t {
    double forwardVoltage;
    double maxReverseCurrent;
    std::string purpose;
};

class DiodeManager {
private:
    std::vector<diode_s_t> diodes;

public:
    DiodeManager() = default;
    ~DiodeManager() = default;

    void addDiode(double forwardVoltage, double maxReverseCurrent, const std::string& purpose);

    void displayDiodes() const;
};

#endif