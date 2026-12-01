
#include <stdio.h>

#define MAX_TEMP 40.0
#define MIN_TEMP 10.0

// Structure to store sensor data
struct Sensor {
    float temperature;
};

// Function to check temperature
void checkTemperature(struct Sensor s) {

    printf("\nTemperature: %.2f C\n", s.temperature);

    if (s.temperature > MAX_TEMP) {
        printf("ALERT: HIGH TEMPERATURE!\n");
    }
    else if (s.temperature < MIN_TEMP) {
        printf("ALERT: LOW TEMPERATURE!\n");
    }
    else {
        printf("Status: Temperature is NORMAL\n");
    }
}

// Function to save readings into a file
void saveReading(struct Sensor s) {

    FILE *fp = fopen("sensor_log.txt", "a");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    fprintf(fp, "Temperature: %.2f C\n", s.temperature);

    fclose(fp);

    printf("Reading saved successfully!\n");
}

// Main function
int main() {

    struct Sensor sensor;
    int choice;

    printf("=== Embedded Sensor Monitoring System ===\n");

    while (1) {

        // Temperature input validation
        while (1) {

            printf("\nEnter temperature in Celsius: ");

            if (scanf("%f", &sensor.temperature) == 1) {
                break;
            }

            printf("Invalid input! Please enter a number.\n");

            while (getchar() != '\n');
        }

        // Check temperature
        checkTemperature(sensor);

        // Save reading
        saveReading(sensor);

        // Continue monitoring
        while (1) {

            printf("\nDo you want to continue monitoring?\n");
            printf("1. Yes\n");
            printf("2. No\n");
            printf("Enter choice: ");

            if (scanf("%d", &choice) == 1) {
                if (choice == 1 || choice == 2) {
                    break;
                }
            }

            printf("Invalid choice! Enter 1 or 2.\n");

            while (getchar() != '\n');
        }

        if (choice == 2) {
            printf("\nMonitoring stopped.\n");
            break;
        }
    }

    printf("\nThank you for using the system!\n");

    return 0;
}
