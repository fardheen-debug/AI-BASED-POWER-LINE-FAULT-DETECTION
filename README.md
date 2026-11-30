# ESP32-Based Power Line Fault Detection and Automatic Line Switching

## Project overview
This project uses an ESP32 and two current-sensor inputs to compare measured values. If the difference exceeds a configured threshold, the program indicates a fault and commands the relay outputs to select the backup line.

> **Important:** This implementation is threshold-based, not an AI/ML model. The threshold is a difference between ADC readings, not a current value in amperes. Calibrate it for the actual sensors and installation.

## Objectives
- Read two current-sensor signals.
- Compare the sensor readings.
- Indicate normal and fault states using LEDs.
- Command main/backup relay outputs based on the comparison.

## Hardware
- ESP32 development board
- Two compatible current sensors
- Two-channel relay module
- Green and red LEDs with suitable current-limiting resistors
- Low-voltage test supply and suitable wiring

## Pin configuration

| Component | ESP32 GPIO |
|---|---:|
| Current sensor 1 | 34 |
| Current sensor 2 | 35 |
| Green LED | 18 |
| Red LED | 19 |
| Main-line relay input | 23 |
| Backup-line relay input | 22 |

## Working principle
1. The ESP32 reads both analog sensor inputs.
2. It calculates the absolute difference between the readings.
3. If the difference is greater than `threshold`, it indicates a fault and commands the backup relay state.
4. Otherwise, it indicates normal operation and commands the main relay state.
5. The process repeats every second.

## Software
- Arduino IDE
- ESP32 board support package

## Repository contents
- `src/main.ino` — ESP32 firmware
- `docs/COMPONENTS.md` — component and connection notes
- `images/` — add your own project photographs and diagrams

## Safety
Develop and test using an isolated, low-voltage setup. Do not connect this prototype directly to mains electricity. Real power-line switching requires properly rated components, electrical isolation, overcurrent protection, mechanical/electrical interlocking, and qualified supervision. Verify the relay module's active-HIGH/active-LOW behavior before connecting any load. The two sources must never be able to connect together.

## Future improvements
- Sensor calibration and filtering
- Fault validation and time delay to reduce false triggering
- Data logging and IoT monitoring
- Fault classification using a properly trained and validated model

## Contributors
Add your team member names here.
