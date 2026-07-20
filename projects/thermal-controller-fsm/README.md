# Thermal Controller FSM (Future Project)

## Objective and scope

This future integrating project will model a thermal controller as a logical finite-state-machine simulation. It will combine C fundamentals, explicit state transitions, simulated inputs and outputs, fault handling, and tests. Implementation starts only after the required fundamentals are complete.

## Planned states

- `IDLE`
- `PREHEATING`
- `READY`
- `HEATING`
- `COOLING`
- `FAULT`

## Simulated interface

Inputs will include a temperature reading, target setting, start/stop request, and fault indicators. Outputs will represent logical heater demand, cooling demand, readiness indication, and fault status.

## Planned transitions and faults

Transitions will be specified from events and temperature conditions, including startup, reaching a ready range, demand for heating or cooling, stop requests, and fault entry. Planned fault cases include invalid sensor input, out-of-range temperature, and inconsistent control conditions.

## Testing requirements

Future tests must cover every state, valid and invalid transitions, threshold boundaries, fault priority, and recovery policy.

## Future deliverables and acceptance criteria

Deliverables will include a transition specification, implementation, automated tests, and design notes. Acceptance requires deterministic transitions, explicit safe fault behavior, clean compilation, and passing tests.

There will be no real electrical-load control or 220 V interface in this phase. The project begins as a logical simulation only; no state-machine implementation is included in this scaffold.
