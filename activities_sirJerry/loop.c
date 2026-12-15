#include "stdio.h"
#include "windows.h"

void gotoxy (int x, int y) {
    COORD c = {(SHORT)x, (SHORT)y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

int main () {
    char name [] = "MJ MALAGUM";
    system ("cls");
    int x,y;

    for (x = 0; x <= 123; x++) {
        system ("cls");
        gotoxy (x,0);
        printf ("%s", name);
        sleep (5);
    }
    for (y = 123; y <= 0; y++) {
        system ("cls");
        gotoxy (y,34);
        printf ("%s", name);
        sleep (5);
    }
    for (x = 0; x <= 123; x++) {
        system ("cls");
        gotoxy (x,0);
        printf ("%s", name);
        sleep (5);
    }
    for (x = 0; x <= 123; x++) {
        system ("cls");
        gotoxy (x,0);
        printf ("%s", name);
        sleep (5);
    }

}