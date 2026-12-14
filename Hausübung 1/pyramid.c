/*
 *Implementieren Sie ein Programm, welches exakt folgende Ausgabe erzeugt:
  *
 ***
*****
Dabei soll mindestens eine for-Schleife für die Ausgabe verwendet werden.
 */

#include <stdio.h>

#include <stdio.h>

int main() {
    char *muster[] = {
        "  *",
        " ***",
        "*****"
    };

    for (int i = 0; i < 3; i++) {
        printf("%s\n", muster[i]);
    }

    return 0;
}