#pragma once
#include "flight_mode.hpp"
#include "initialization_result.hpp"

namespace fsw {
    class FlightComputer {
        public:
            fsw::FlightMode mode() const noexcept;
            bool complete_initialization(InitializationResult result) noexcept;
        private:
            fsw::FlightMode current_mode{fsw::FlightMode::BOOT};
    };
} // namespace fsw