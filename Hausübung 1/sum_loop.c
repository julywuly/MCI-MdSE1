/*
*Implementieren Sie eine Funktion, welche bei der Zahl 2 startet und jede achte Zahl,
 *die noch kleiner als 1000 ist, zu der bisherigen Summe (d.h. 2 + 10 + 18 + 26 + ...) hinzuaddiert.
 *Am Ende soll ihr Programm die Summe dieser Berechnung ausgeben.
 */
#include <stdio.h>

int sum_loop(int start) {
 int sum = 0;
 for (int i = start; i <= 1000; i+=8) {
  sum += i;
 }
 return sum;
}

int main() {
 printf("%d", sum_loop(2));
}
