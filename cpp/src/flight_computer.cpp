#include "fsw/flight_computer.hpp"
#include "fsw/initialization_result.hpp"

namespace fsw {

    FlightMode FlightComputer::mode() const noexcept {
        return current_mode;
    }

    bool FlightComputer::complete_initialization(
        InitializationResult result
    ) noexcept {
        if (mode() == FlightMode::BOOT) {
            switch(result) {
                case InitializationResult::SUCCESS:
                    current_mode = FlightMode::SELF_TEST;
                    return true;
                case InitializationResult::FAILURE:
                    current_mode = FlightMode::SAFE_MODE;
                    return true;
            }
        }
        
        return false; // In case an unknown result is passed
    }

} // namespace fsw