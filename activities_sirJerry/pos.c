#include "stdio.h"

void main () {
    int mj;
    float malagum;

printf("(Enter two numbers(int float):");
scanf("%i %f", &mj, &malagum);


if (mj > 0) {
    printf("Your %i is positive\n", mj);
} else if (mj < 0 ) {
    printf("Your %i is negative\n", mj);
} else {
    printf("Your %i is neutral\n", mj);
}

    
if (malagum > 0) {
    printf("Your %.2f is positive\n", malagum);
} else if (malagum < 0 ) {
    printf("Your %.2f is negative\n", malagum);
} else {
    printf("Your %.2f is neutral\n", malagum);
}
    
}