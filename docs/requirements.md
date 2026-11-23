# Flight Software Requirements

## FSW-001: Initial Operating Mode

**Requirement:**
The flight computer shall initialize in the BOOT
operating mode.

**Rationale:**
Ensure the flight computer begins execution from
a known operating state.

**Verification Method:**
Automated unit test.

**Acceptance Criteria:**
A newly constructed FlightComputer shall report
FlightMode::BOOT before any state transitions.
