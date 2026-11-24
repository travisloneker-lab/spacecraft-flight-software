#include <cstdlib>
#include "fsw/flight_computer.hpp"
#include "fsw/flight_mode.hpp"
#include "fsw/initialization_result.hpp"

int main() {
    {
        // A newly constructed flight computer begins in BOOT.
        fsw::FlightComputer fc_initial;

        if (fc_initial.mode() != fsw::FlightMode::BOOT) {
            return EXIT_FAILURE;
        }
    }

    {
        // A failed initialization changes the mode to SAFE_MODE.
        fsw::FlightComputer fc_failure;

        if (!fc_failure.complete_initialization(fsw::InitializationResult::FAILURE) || fc_failure.mode() != fsw::FlightMode::SAFE_MODE) {
            return EXIT_FAILURE;
        }
    }

    {
        // A successful initialization changes the mode to SELF_TEST.
        fsw::FlightComputer fc_success;

        if (!fc_success.complete_initialization(fsw::InitializationResult::SUCCESS) || fc_success.mode() != fsw::FlightMode::SELF_TEST) {
            return EXIT_FAILURE;
        }
    }

    {
        // A second initialization attempt after entering SAFE_MODE is rejected and the mode remains unchanged.
        fsw::FlightComputer fc_retry_safe_mode;

        if (!fc_retry_safe_mode.complete_initialization(fsw::InitializationResult::FAILURE) || fc_retry_safe_mode.mode() != fsw::FlightMode::SAFE_MODE) {
            return EXIT_FAILURE;
        }

        if (fc_retry_safe_mode.complete_initialization(fsw::InitializationResult::SUCCESS) || fc_retry_safe_mode.mode() != fsw::FlightMode::SAFE_MODE) {
            return EXIT_FAILURE;
        }
    }

    {
        // A second initialization attempt after entering SELF_TEST is rejected and the mode remains unchanged.
        fsw::FlightComputer fc_retry_self_test;

        if (!fc_retry_self_test.complete_initialization(fsw::InitializationResult::SUCCESS) || fc_retry_self_test.mode() != fsw::FlightMode::SELF_TEST) {
            return EXIT_FAILURE;
        }

        if (fc_retry_self_test.complete_initialization(fsw::InitializationResult::FAILURE) || fc_retry_self_test.mode() != fsw::FlightMode::SELF_TEST) {
            return EXIT_FAILURE;
        }
    }
    
    return EXIT_SUCCESS;
}