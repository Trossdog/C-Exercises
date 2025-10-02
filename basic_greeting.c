// This is just more practice for me.
// I havent done C in a while so this
// will be good. Just a basic calculator

#include <stdio.h>
#include <string.h>

int main() {
	char name[100]; //this reserves space in memory for the name
	printf("Enter your name: ");
	fgets(name, 100, stdin); // (fgets(pointer to the string buffer where the input will be stored, max number of characters to read (includeing the null character), the input stream typically stdin for reading from keyboard)
	name[strcspn(name, "\n")] = '\0'; // strcspn counts characters until it hits /n. 
					  // so strcspn(item like 'name', "what it is looking for")
	printf("Hello, %s! Welcome to C programming in 2025.\n", name);
	return 0;
}
