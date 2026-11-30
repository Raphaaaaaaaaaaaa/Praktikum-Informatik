double addiere(double a, double b) {
    return a + b; // Gibt a plus b zurück
}

double subtrahiere(double a, double b) {
    return a - b; // Gibt a minus b zurück
}

double multipliziere(double a, double b) {
    return a * b; // Gibt a mal b zurück
}

double dividiere(double a, double b, int *fehler) {
    if (b == 0) { // Falls b=0
        *fehler = 1; // Fehler (Division durch 0)
        return 0; // Gebe 0 zurück
    }
    *fehler = 0; // Kein Fehler
    return a / b; // Gibt a geteilt durch b zurück
}

// Funktioniert bis Fakultät von 12. Ab 13 über dem Integer Limit.

int fakultaet(int n) {
    int ergebnis = 1; // Variable zum speichern des aktuellen Wertes
    for (int i = n; i > 0; i--) { // Wiederholung anhand der Eingabe
        ergebnis = ergebnis * i; // Jedes Mal mit dem Faktor multiplizieren
    }
    return ergebnis; // Ergebnis zurückgeben
}

int fakultaet_rekursiv(int n) {
    if (n <= 1) { // Falls n <= 1 ("maximale Tiefe erreicht")
        return 1; // 1 Zurückgeben -> Anfang der Berechnung
    }
    return fakultaet_rekursiv(n - 1) * n; // Zurückgeben aller vorherigen Schritte multipliziert mit dem eigenen Faktor
}

int fibonacci_iterativ(int n) {
    int ergebnis = 0; // Anfangswert und Rückgabewert
    int aktuell = 1; // Aktueller Wert

    for (int i = 0; i < n; i++) { // Wiederhole n-mal
        aktuell = aktuell + ergebnis; // Aktuellen Wert um letztes Ergebnis erhöhen
        ergebnis = aktuell - ergebnis; // Ergebnis auf den letzten aktuellen Wert setzen
    }
    return ergebnis; // Ergebnis zurückgeben
}

int fibonacci_rekursiv(int n) {
    if (n == 0) { // Falls n=0
        return 0; // 0 zurückgeben
    }

    if (n == 1) { // Falls n=1
        return 1; // 1 zurückgeben
    }

    return fibonacci_rekursiv(n - 2) + fibonacci_rekursiv(n - 1); // Die letzten beiden Fibonacci-Zahlen addieren und zurückgeben
}