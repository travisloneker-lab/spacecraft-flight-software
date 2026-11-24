#include "fsw/flight_computer.hpp"
#include <iostream>
#include <string_view>

constexpr std::string_view to_string(fsw::FlightMode mode) {
    switch (mode) {
        case fsw::FlightMode::BOOT: return "BOOT";
        case fsw::FlightMode::SELF_TEST: return "SELF_TEST";
        case fsw::FlightMode::STANDBY: return "STANDBY";
        case fsw::FlightMode::ACTIVE: return "ACTIVE";
        case fsw::FlightMode::SAFE_MODE: return "SAFE_MODE";

        default: return "UNKNOWN";
    }
}

int main() {
    fsw::FlightComputer fc;
    std::cout << "Flight Computer Initialized" << std::endl;
    std::cout << "Current Mode: " << to_string(fc.mode()) << std::endl;
}