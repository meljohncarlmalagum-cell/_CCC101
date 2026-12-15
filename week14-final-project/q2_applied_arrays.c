//*Name: Meljohn Carl V. Malagum*//
//*Section: B182*//
//*Course: CCC101*//

#include "stdio.h"

int linearSearch(const int a[], int n, int Malagum) {
    for (int i = 0; i < n; i++) {
        if (a[i] == Malagum) {
            return i;
        }
    }

    return -1;
}

void bubbleSort(int a[], int n) {
    int temp;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int main() {
    int data[6] = {45, 25, 3, 69, 2, 14};
    int Malagum;
    int Meljohn;

    printf("Original: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    printf("\nEnter a number: ");
    scanf("%d", &Malagum);

    Meljohn = linearSearch(data, 6, Malagum);

    if (Meljohn != -1) {
        printf("Found %d at index %d\n", Malagum, Meljohn);
    } else {
        printf("%d not found\n", Malagum);
    }

    bubbleSort(data, 6);

    printf("Sorted: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    return 0;
}