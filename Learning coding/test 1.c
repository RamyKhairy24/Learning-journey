#include <stdio.h>
#include <math.h>

int main() {
    int low = 0;
    int high = 100;
    int guess;
    int attempts = 0;
    char response;

    printf("Think of a number between %d and %d, and I'll try to guess it!\n", low, high);

    while (1) {
        guess = (low + high) / 2; // Calculate the midpoint
        attempts++;

        printf("Is your number %d? (Enter 'h' if higher, 'l' if lower, 'e' if equal): ", guess);
        scanf(" %c", &response); // Note the space before %c to consume any leftover newline character

        if (response == 'e' || response == 'E') {
            printf("Great! I guessed your number %d in %d attempts.\n", guess, attempts);
            break;
        } else if (response == 'h' || response == 'H') {
            low = guess + 1; // The number is higher, so adjust the lower bound
        } else if (response == 'l' || response == 'L') {
            high = guess - 1; // The number is lower, so adjust the upper bound
        } else {
            printf("Invalid input. Please enter 'h', 'l', or 'e'.\n");
        }

        // If low and high cross, the number is not in the range
        if (low > high) {
            printf("Hmm, something went wrong. Did you change your number?\n");
            break;
        }
    }

    return 0;
}