#include <stdio.h>

int main(void) {

    float tag[3][3] = {
        { 8.4, 19.8, 14.0 },
        { 7.9, 20.5, 12.8 },
        { 9.2, 21.6, 10.3 }
    };

    int zeile = 0;

    while (zeile < 3) {                                 // äußere Schleife: Zeilen 0, 1, 2

        int spalte = 0;                                 // jede Zeile startet wieder bei Spalte 0

        while (spalte < 3) {                            // innere Schleife: Spalten 0, 1, 2
            printf("%.1f ", tag[zeile][spalte]);  // einen Wert ausgeben
            spalte++;                                   // nächste Spalte
        }                                               // ← innere fertig, eine Zeile ist ausgegeben

        printf("\n");                             // Zeilenumbruch
        zeile++;                                        // nächste Zeile
    }                                                   // ← zurück zur äußeren Bedingung


    double a[3] = { 1.0, 2.0, 3.0 };                    //Skalarprodukt berechnen
    double b[3] = { 4.0, 5.0, 6.0 };
    double sp = 0.0;
    int i;

    for (int i = 0; i < 3; ++i) {
        sp += a[i] * b[i];
    }
    printf("%.2f", sp);


    return 0;
}
