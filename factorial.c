#include <stdio.h> // Necessary for input (scanf) and output (printf)

// Main function: The program starts execution here
int main() {
    int num;           
    // Use long long to safely store large factorials (up to 20!)
    long long result = 1; 
    int i;             

    printf("Enter a non-negative integer: ");
    
    // Read user input. &num gives the address of the variable 'num'.
    if (scanf("%d", &num) != 1) {
        printf("Error: Invalid input. Please enter a whole number.\n");
        return 1;
    }

    // Check input constraints
    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
        return 1;
    }

    // Logic for 0! = 1
    if (num == 0) {
        printf("The factorial of 0 is 1.\n");
    } else {
        // Core calculation loop: i=1 to num
        for (i = 1; i <= num; i++) {
            result *= i; 
        }
        // %lld is the format specifier for long long integers
        printf("The factorial of %d is %lld.\n", num, result);
    }

    return 0; // Exit successfully
}
