//*Name: Meljohn Carl V. Malagum*//
//*Section: B182*//
//*Course: CCC101*//

#include "stdio.h"
#include "string.h"

struct malagum {
    char name[30];
    int score;
};

int main() {
    struct malagum list[4] = {
        {"Mark Lobitna", 98},
        {"Alcel Jusayan", 103},
        {"jam makati", 99},
        {"Aaron Maputi", 106}

    };

    int i;
    int highest = 0;
    char searchName[30];

    for (i = 0; i < 4; i++) {
        printf("%d. %s (%lu letters) - %d\n",
               i + 1, list[i].name,
               (unsigned long)strlen(list[i].name),
               list[i].score);
    }

    for (i = 1; i < 4; i++) {
        if (list[i].score > list[highest].score) {
            highest = i;
        }
    }

    printf("Top scorer: %s with %d\n",
           list[highest].name,
           list[highest].score);

    printf("Enter the name you want to search: ");
    fgets(searchName, sizeof(searchName), stdin);

    searchName[strcspn(searchName, "\n")] = '\0';

    int found = 0;

    for (i = 0; i < 4; i++) {
        if (strcmp(searchName, list[i].name) == 0) {
            printf("%s is on the list, score %d\n",
                   list[i].name, list[i].score);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("%s not found\n", searchName);
    }

    return 0;
}