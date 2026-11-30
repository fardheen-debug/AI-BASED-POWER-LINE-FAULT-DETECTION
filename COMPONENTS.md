# Hardware Components and Connections

## Components
- ESP32 development board
- Two current sensors compatible with the ESP32 ADC input range
- Two-channel relay module
- Green LED and red LED
- Suitable current-limiting resistors
- Connecting wires
- Isolated low-voltage test supply

## GPIO mapping

| Component | ESP32 GPIO |
|---|---:|
| Current sensor 1 output | 34 |
| Current sensor 2 output | 35 |
| Green LED | 18 |
| Red LED | 19 |
| Main relay input | 23 |
| Backup relay input | 22 |

## Indication and switching logic

### Normal state
- Green LED: ON
- Red LED: OFF
- Main relay command: LOW
- Backup relay command: HIGH

### Fault state
- Green LED: OFF
- Red LED: ON
- Main relay command: HIGH
- Backup relay command: LOW

**Verify the actual relay module logic.** The HIGH/LOW levels above are copied from the supplied firmware and do not guarantee the relay's physical ON/OFF state.

## Sensor calibration
The code compares raw ADC readings. The threshold value is not measured in amperes. Calibrate the sensor offsets, scaling, and threshold using the actual sensors and a safe test setup.
