#include <stdio.h>
#define NUM_SENSORS 8

int main() {
    float sensorAngles[NUM_SENSORS] = {0, 45, 90, 135, 180, 225, 270, 315};
    float signalStrength[NUM_SENSORS];
    int maxIndex = 0;
    float currentAngle;
    float targetAngle = sensorAngles[maxIndex];
    float rotationNeeded = targetAngle - currentAngle;

    printf("Signal Direction Finder\n\n");
    printf("Enter signal strength for each direction: \n");

    for (int i = 0; i < NUM_SENSORS; i++) {
        printf("  Direction %.0f degrees: ", sensorAngles[i]);
        scanf("%f", &signalStrength[i]);
    }

    for (int i = 1; i < NUM_SENSORS; i++) {
        if (signalStrength[i] > signalStrength[maxIndex]) {
            maxIndex = i;
        }
    }

    printf("\nEnter current facing direction (0 to 360 degrees): ");
    scanf("%f", &currentAngle);

    if (rotationNeeded > 180) {
        rotationNeeded -= 360;
    }
    if (rotationNeeded < -180) {
        rotationNeeded += 360;
    }

    char* direction;
    if (rotationNeeded > 0) {
        direction = "CLOCKWISE (Right)";
    } else if (rotationNeeded < 0) {
        direction = "COUNTER-CLOCKWISE (Left)";
    } else {
        direction = "NONE — Already aligned!";
    }

    printf("\nRESULTS\n");
    printf("Strongest signal found at: %.0f degrees\n", targetAngle);
    printf("Signal strength         : %.2f units\n", signalStrength[maxIndex]);
    printf("Current facing direction: %.0f degrees\n", currentAngle);
    printf("Rotation required       : %.2f degrees\n", rotationNeeded < 0 ? -rotationNeeded : rotationNeeded);
    printf("Direction of rotation   : %s\n", direction);

    printf("\n ALL SENSOR READINGS\n");
    printf("Direction | Signal Strength\n");
    printf("----------|-----------------\n");
    for (int i = 0; i < NUM_SENSORS; i++) {
        if (i == maxIndex) {
            printf("  %3.0f°    |   %.2f   ← STRONGEST\n", 
                   sensorAngles[i], signalStrength[i]);
        } else {
            printf("  %3.0f°    |   %.2f\n", 
                   sensorAngles[i], signalStrength[i]);
        }
    }

    return 0;
}