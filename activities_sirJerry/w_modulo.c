#include "stdio.h"

void main () {

    int mj, malagum;
    printf("Enter your integer: ");
    scanf("%i", &mj);

    malagum = mj; 

if (malagum % 2== 0) printf("%i is even", mj);
else printf("%i is odd", mj);
}