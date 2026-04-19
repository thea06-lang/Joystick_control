# Joystick Car Control

An ESP32-based robot car controlled by an analog joystick with two physical buttons for speed adjustment.

## Hardware

- ESP32 microcontroller
- Analog joystick module (2-axis)
- 2 push buttons (speed up / speed down)
- 4 DC motors with motor driver

### Pin Mapping

| Component | GPIO Pin |
|-----------|----------|
| Joystick X-axis | 34 |
| Joystick Y-axis | 35 |
| Speed Up button | 16 |
| Speed Down button | 15 |
| Motor direction | 25, 26, 32, 27, 21, 18, 23, 22 |
| Motor speed (PWM) | 33, 14, 5, 19 |

## Setup

1. Wire the joystick and buttons to the ESP32 pins above
2. Upload `function_of_joystick.ino` and `car_monitor_new.ino` to your ESP32
3. Open Serial Monitor at **115200 baud** to see joystick values and speed

## Controls

| Input | Action |
|-------|--------|
| Joystick up | Move forward |
| Joystick down | Move backward |
| Joystick left | Turn left |
| Joystick right | Turn right |
| Joystick center | Stop |
| Speed Up button | Increase speed (+5) |
| Speed Down button | Decrease speed (-5) |

Speed defaults to **50** and is proportional to how far the joystick is pushed. A deadzone of **±200** around center prevents drift.

## Files

| File | Description |
|------|-------------|
| `function_of_joystick.ino` | Joystick reading and movement logic |
| `car_monitor_new.ino` | Motor driver functions with PWM speed control |
