# AMMT Fault Board Controller

**Keenan Habeeb — Advanced Manufacturing Maintenance Technician (AMMT) final project, Vincennes University**

## The problem

The AMMT class fault board simulates electrical faults — opens and shorts — so students can practice troubleshooting. Every fault was set by hand: an instructor or student physically changed connections on the board to create each fault.

## What I built

A full-scale fault-control device that automates the board and was left with the class to keep and use:

- A relay wired to **every connector** on the fault board (32 fault channels)
- A **Mitsubishi GOT HMI** as the operator interface, with buttons organized by **fault name and number, separated by fault type**
- An **Arduino** (Mega-class, pins 22–53) driving the relays
- **Modbus RTU over RS485** between the GOT and the Arduino (9600 baud, 8E1, slave ID 1)

I designed the system, wired it, wrote the Arduino code, and did the GOT programming and graphics.

## How it works

1. The operator taps a fault button on the GOT touchscreen.
2. The GOT writes to the matching Modbus holding register (registers 1–32).
3. The Arduino polls the register bank each loop; a register value ≥ 1 energizes that fault's relay, ≤ 0 releases it.
4. The relay opens or shorts the corresponding circuit on the fault board, creating the fault for the student to find.

## Code

`ammt_fault_controller.ino` — original project logic, formatting cleaned for readability. Register bank setup, RS485/Modbus slave configuration, and per-channel fault control for all 32 relays.

## Skills demonstrated

- Industrial controls integration (HMI + microcontroller + relays)
- Modbus RTU / RS485 serial communication
- Mitsubishi GOT HMI programming and screen graphics
- Arduino C/C++ embedded programming
- Relay wiring and fault simulation for electrical troubleshooting training
- Designing a complete system from problem to working device

## Context

Built as the AMMT capstone while working as an Industrial Maintenance Technician at Subaru of Indiana. Instructor: Morgen Benner.
