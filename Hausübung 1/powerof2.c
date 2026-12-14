/*
 *Implementieren Sie ein Programm, welches für einen beliebigen positiven Integer ermitteln kann,
 *ob dieser eine Zweierpotenz (20, 21, 22, 23,...) ist. Der zu untersuchende Integer soll dabei als
 *Kommandozeilenparameter an das Programm übergeben werden. Falls es sich bei dem Integer um eine
 *Zweierpotenz handelt, dann soll der entsprechende Exponent ausgegeben werden
 *(z.B. für 32 soll 5 ausgegeben werden, weil 25= 32).
 *Handelt es sich um keine Zweierpotenz, dann soll keinerlei Ausgabe erfolgen.
 */
#include <stdio.h>
#include <stdlib.h>

int powerof2(int zahl) {
    int exponent = 0;

    while (zahl % 2 == 0) {
        zahl /= 2;
        exponent++;
    }

    if (zahl == 1) {
        return exponent;
    }

    return -1;
}

int main(int argc, char *argv[]){
    int zahl = atoi(argv[1]);
    int erg = powerof2(zahl);

    if (erg != -1) {
        printf("%d\n", erg);
    }

    return 0;
}
