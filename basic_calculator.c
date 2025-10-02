// This is a joke calculator

#include <stdio.h>
#include <stdlib.h>  // For system()
#include <unistd.h>  // For sleep()

void delay(int seconds) {
    sleep(seconds);  // Efficient delay for Linux
}

int main() {
    char num1_str[16], num2_str[16];  // Buffers for input (we don't care what they enter)

    printf("Welcome to the worlds best calculator!!!!\n");
    delay(4);
    printf("Please input the first number you'd like to add: ");
    fgets(num1_str, 16, stdin);  // Read input, ignore content

    printf("HOORAYYYYYYY\n");
    delay(3);
    printf("YOU ARE DOING SO GOOD\n");
    delay(4);
    printf("Ok, now please enter the next number to add: ");
    fgets(num2_str, 16, stdin);  // Read input, ignore content

    printf("YEAHHHHHHHHHH\n");
    delay(3);
    printf("Ok, time to calculate\n");
    delay(1);
    printf("Assessing numbers...\n");
    delay(2);
    printf("Thinking about operation...\n");
    delay(1);
    printf("Finishing up calculations...\n");
    delay(3);
    printf("aaaaaaaaaaaaand....\n");
    delay(5);

	// this part pulls an image from my computer to display through eog
    const char *image_path = "/home/tyler/Pictures/gifs/among-us-dance-3343877290.gif";
    char command[256];
    snprintf(command, sizeof(command), "eog \"%s\"", image_path);  // Fixed format string
    int result = system(command);
    if (result != 0) {
        printf("Error opening image. Make sure the path is correct and eog is installed.\n");
    }
    return 0;
}
