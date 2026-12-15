#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#include "werkzeuge.h"

void generieren (double a[], int n) {
    for (int i = 0; i < n; i++) {
        a[i] = round((1 + ((double) rand() / RAND_MAX * 4.0)) * 100.0) / 100.0;
    }
}

double minimum (const double noten[], int n) {
    double min = noten[0];
    for (int i = 0; i < n; i++) {
        if (noten[i] < min) min = noten[i];
    }
    return min;
}

double maximum (const double noten[], int n) {
    double max = noten[0];
    for (int i = 0; i < n; i++) {
        if (noten[i] > max) max = noten[i];
    }
    return max;
}

double mittelwert (const double noten[], int n) {
    double all = 0;
    for (int i = 0; i < n; i++) {
        all = all + noten[i];
    }
    return all / n;
}

void printNote (char* text, int n) {
    printf("\n%s", text);
    for (int i = 0; i < n; i++) {
        printf("*");
    }
}

void histogram (const double noten[], int n) {
    int eins = 0;
    int zwei = 0;
    int drei = 0;
    int vier = 0;
    int fuenf = 0;
    int ungueltig = 0;

    for (int i = 0; i < n; i++) {
        double note = noten[i];

        if (note >= 1.0 && note < 1.5) {
            eins++;
            continue;
        }
        if (note >= 1.5 && note < 2.5) {
            zwei++;
            continue;
        }
        if (note >= 2.5 && note < 3.5) {
            drei++;
            continue;
        }
        if (note >= 3.5 && note < 4.5) {
            vier++;
            continue;
        }
        if (note >= 4.5 && note <= 5.0) {
            fuenf++;
            continue;
        }
        ungueltig++;
    }
    puts("\n");
    printNote("1.0 - 1.5 | ", eins);
    printNote("1.5 - 2.5 | ", zwei);
    printNote("2.5 - 3.5 | ", drei);
    printNote("3.5 - 4.5 | ", vier);
    printNote("4.5 - 5.0 | ", fuenf);

    if (ungueltig > 0) {
        printf("\n%d ungueltige Noten konnten nicht dargestellt werden.", ungueltig);
    }
}

void bubble_sort(double a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int flag = 0;
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                flag = 1;
                double temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
        if (flag == 0) {
            return;
        }
    }
}

int binaere_suche(const double a[], int n, double gesucht) {
    int links = 0;
    int rechts = n - 1;

    while (links <= rechts) {
        int mitte = (links + rechts) / 2;

        if (a[mitte] == gesucht) {
            return mitte;
        }

        if (a[mitte] < gesucht) {
            links = mitte + 1;
        } else {
            rechts = mitte - 1;
        }
    }

    return -1;
}

int main () {
    const int n = getEingabe("Anzahl der Noten:", 1, 100);

    double noten[n];
    generieren (noten, n);

    printf("\nMinimum: %lf", minimum(noten, n));
    printf("\nMaximum: %lf", maximum(noten, n));
    printf("\nMittelwert: %lf", mittelwert(noten, n));
    histogram (noten, n);

    bubble_sort(noten, n);
    printf("\n%-12s %-6s", "Position", "Note");
    for (int i = 0; i < n; i++) {
        printf("\n%-12d %-6.2lf", i, noten[i]);
    }

    puts("\n\n");
    double gesucht = getEingabeDouble("Gesuchte Note:");
    int position = binaere_suche(noten, n, gesucht);

    if (position != -1) {
        printf("Note an Position %d gefunden.", position);
    } else {
        printf("Note konnte nicht gefunden werden.");
    }

    return 0;
}