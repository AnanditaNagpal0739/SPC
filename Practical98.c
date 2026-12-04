// Passcode Attempts
// PROBLEM STATEMENT
// A door lock stores a numeric passcode. A visitor gets at most 3 attempts. Ihc firest
// attempt is always allowed, and the lock stops asking as soon correct
// passcode is entered or the third attempt has been used.
// The input contains the stored passcode followed by exactly three attgrnptgd
// entries. Only as many attempts as the lock actually accepts are relevant to the
// result-
// INPUT FORMAT
// A single line with four integers: pin al a2 a)
// pin is the stored passcode, al a2 03 are the three attempted entries in order.
// OUTPUT FORMAT
// Print GRANTED followed by a space and the attempt number (1, 2 or 3) on which the
// correct passcode was entered.
// If none of the three attempts is correct. print LOCKED.
// SAMPLE INPUT
// SAMPLE OUTPUT
// GRANTED 2
// OUTPUT EXPLANATION
// The stored passcode is 4821.
// reading.
// The output is GRANTED 2.
// CONSTRAINTS
// O pin 9999
// O al, a2, a3 9999



#include <stdio.h>

int main() {
    int pin, a1, a2, a3;

    scanf("%d %d %d %d", &pin, &a1, &a2, &a3);

    if (a1 == pin) {
        printf("GRANTED 1\n");
    }
    else if (a2 == pin) {
        printf("GRANTED 2\n");
    }
    else if (a3 == pin) {
        printf("GRANTED 3\n");
    }
    else {
        printf("LOCKED\n");
    }

    return 0;
}


  
