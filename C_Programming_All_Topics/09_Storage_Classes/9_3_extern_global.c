#include <stdio.h>

void displayGlobal(void) {
    extern int sharedValue; // Refers to the global variable defined below
    printf("Inside displayGlobal(): sharedValue = %d\n", sharedValue);
}

void modifyGlobal(int delta) {
    extern int sharedValue;
    sharedValue += delta;
    printf("Inside modifyGlobal():  sharedValue updated to %d\n", sharedValue);
}

int sharedValue = 100; // Definition of the global variable

int main(void) {
    displayGlobal();
    modifyGlobal(25);
    displayGlobal();
    return 0;
}
