#include <cstdlib>
#include "fsw/flight_computer.hpp"
#include "fsw/flight_mode.hpp"

int main() {
    fsw::FlightComputer fc;

    if (fc.mode() == fsw::FlightMode::BOOT) {
        return EXIT_SUCCESS;
    }
    
    return EXIT_FAILURE;
}