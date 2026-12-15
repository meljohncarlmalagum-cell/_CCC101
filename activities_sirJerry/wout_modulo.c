#include "stdio.h"

void main () {

    int mj, malagum;
    printf("Enter your integer: ");
    scanf("%i", &mj);

    malagum = mj; 

    while (malagum > 0) {
        malagum -=2;
    }

if (malagum == 0) printf("%i is even", mj);
else printf("%i is odd", mj);
}