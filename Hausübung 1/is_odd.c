/*
 *Implementieren Sie ein Programm, welche für jede beliebige Integer-Zahl bestimmen kann,
 *ob diese ungerade ist. Die zu untersuchende Zahl soll mittels Kommandozeilenparameter
 *an das Programm übergeben werden. Falls eine Zahl ungerade ist, soll die Zeichenkette "true" ausgegeben werden.
 *Falls es sich um eine gerade Zahl handelt, dann die Zeichenkette "false".*/


#include <stdio.h>


char* is_odd() {
    int zahl = 0;
    printf("Please enter a number to check: ");
    scanf("%d", &zahl);
    if (zahl % 2 == 0)
        return "true";
    else
        return "false";
}

int main() {
    printf("%s\n", is_odd());
}
