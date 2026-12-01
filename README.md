# Embedded Sensor Monitoring System in C

A simple embedded systems simulation project developed using C programming. This application monitors temperature readings, detects abnormal conditions, and stores sensor data in a log file.

## Features

- Continuous temperature monitoring
- Temperature range checking
- High-temperature alerts
- Low-temperature alerts
- Normal temperature status
- Automatic sensor reading storage
- File handling using C

## Temperature Thresholds

| Condition | Temperature |
|---|---|
| Low Temperature | Below 10°C |
| Normal Temperature | 10°C to 40°C |
| High Temperature | Above 40°C |

## Technologies Used

- C Programming
- Structures
- Functions
- Loops and Conditional Statements
- File Handling
- GCC Compiler

## Project Structure

```text
embedded-sensor-monitoring-system/
│
├── README.md
├── sensor_monitor.c
└── .gitignore
```

The generated `sensor_log.txt` and compiled executable are excluded from Git.

## How to Run

### 1. Clone the repository

```bash
git clone https://github.com/saibhargavimandalaneni-code/embedded-sensor-monitoring-system.git
```

### 2. Open the folder

```bash
cd embedded-sensor-monitoring-system
```

### 3. Compile

```bash
gcc sensor_monitor.c -o sensor_monitor.exe
```

### 4. Execute

```bash
./sensor_monitor.exe
```

## Sample Output

```text
=== Embedded Sensor Monitoring System ===

Temperature: 25.00 C
Status: Temperature is NORMAL

Temperature: 45.00 C
ALERT: HIGH TEMPERATURE!

Temperature: 5.00 C
ALERT: LOW TEMPERATURE!
```

## Learning Outcomes

- Understanding structures in C
- Implementing continuous monitoring using loops
- Applying conditional logic for sensor thresholds
- Working with file handling
- Developing embedded-system-style applications

## Author

**Sai Bhargavi Mandalaneni**

GitHub: [saibhargavimandalaneni-code](https://github.com/saibhargavimandalaneni-code)