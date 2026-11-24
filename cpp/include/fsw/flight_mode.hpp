#pragma once

namespace fsw {
    enum class FlightMode {
        BOOT,
        SELF_TEST,
        STANDBY,
        ACTIVE,
        SAFE_MODE
    };
} // namespace fsw