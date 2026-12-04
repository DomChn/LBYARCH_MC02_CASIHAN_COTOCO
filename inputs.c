#include <stdio.h>
#include <stdbool.h>

// as per the specs, max y is only 10000
#define MAX_ROWS 10000  

extern void asmfile(float* inputs,  int* acceleration, int y); // change asmfile to the actual name of your file


int main() {
	int y;
	bool valid_input = false;
	
	// this is to ensure that input y is a non-empty, positive number, repeats the prompt if invalid input
	do {
		if (scanf_s("%d", &y) == 1 && y > 0 && y <= MAX_ROWS)
			valid_input = true;
	} while(!valid_input);
	
	float inputs[MAX_ROWS * 3]; // store inputs in a 1D array
	int acceleration[MAX_ROWS]; // store output in an array to print later
	
	// flattens the 2d array of values into a single 1D array
	for (int i = 0; i < y; i++) {
		if (scanf_s(" %f, %f, %f", &inputs[3 * i], &inputs[3 * i + 1], &inputs[3 * i + 2]) != 3) {
			return 1;
		}
	}
	
	// change asmfile to the actual name of your file
	asmfile(inputs, acceleration, y); // call the asmfile and pass y, the array of inputs, and the array of outputs
	
	// print the outputs in the same pattern as the specs
	for (int i = 0; i < y; i++) {
		printf("%d\n", acceleration[i]);
	}

	return 0;
}
