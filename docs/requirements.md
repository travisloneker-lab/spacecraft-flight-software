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

## FSW-002: Startup Self-Test Entry

**Requirement:**
Upon successful completion of startup initialization,
the flight computer shall transition from BOOT to
SELF_TEST mode.

**Rationale:**
Ensure the flight computer enters the self-test
sequence before proceeding to operational modes.

**Verification Method:**
Automated unit test.


**Acceptance Criteria:**

1. Before startup initialization successfully completes,
   the flight computer shall remain in FlightMode::BOOT.

2. Upon successful completion of startup initialization,
   the flight computer shall transition from
   FlightMode::BOOT to FlightMode::SELF_TEST.

## FSW-003: Initialization Failure Handling

**Requirement:**
If a required component fails during startup
initialization, the flight computer shall transition
from BOOT to SAFE_MODE.

**Rationale:**
Prevent the flight computer from proceeding to
operational modes when a required component has
failed initialization.

**Verification Method:**
Automated unit test using simulated component failures.

**Acceptance Criteria:**
To be defined.