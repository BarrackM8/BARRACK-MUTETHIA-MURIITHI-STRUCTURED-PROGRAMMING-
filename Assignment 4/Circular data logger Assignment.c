#include <stdio.h>
#include <stdlib.h>

#include <stdio.h>

#define BUFFER_SIZE 5 // Change to 10 if desired

int buffer[BUFFER_SIZE];
int head = 0;  // Next write index
int count = 0; // Number of valid items currently stored

void insertSample(int value) {
    buffer[head] = value;
    head = (head + 1) % BUFFER_SIZE;
    if (count < BUFFER_SIZE) {
        count++;
    }
}

void printSamples() {
    if (count == 0) {
        printf("Buffer is empty.\n");
        return;
    }

    // If buffer is full, 'head' points to the oldest element; otherwise, index 0 is oldest
    int oldestIndex = (count == BUFFER_SIZE) ? head : 0;

    printf("Stored samples (oldest -> newest): ");
    for (int i = 0; i < count; i++) {
        int index = (oldestIndex + i) % BUFFER_SIZE;
        printf("%d ", buffer[index]);
    }
    printf("\n");
}

int main() {
    int input;

    printf("Circular Data Logger (Buffer Size: %d)\n", BUFFER_SIZE);
    printf("Enter sensor values (enter -1 to stop):\n");

    while (1) {
        printf("Enter value: ");
        scanf("%d", &input);

        if (input == -1) {
            break;
        }

        insertSample(input);
        printSamples();
    }

    return 0;
}
