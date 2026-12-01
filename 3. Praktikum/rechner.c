/**
 * @brief Addiert zwei Doubles
 * @param a Erster Summand
 * @param b Zweiter Summand
 * @return Ergebnis der Berechnung als Double
 */
double addiere(double a, double b) {
    return a + b;
}

/**
 * @brief Subtrahiert zwei Doubles
 * @param a Minuend
 * @param b Subtrahend
 * @return Ergebnis der Berechnung als Double
 */
double subtrahiere(double a, double b) {
    return a - b;
}

/**
 * @brief Multipliziert zwei Doubles
 * @param a Erster Faktor
 * @param b Zweiter Faktor
 * @return Ergebnis der Berechnung als Double
 */
double multipliziere(double a, double b) {
    return a * b;
}

/**
 * @brief Dividiert zwei Doubles
 * @param a Dividend
 * @param b Divisor
 * @return Ergebnis der Berechnung als Double
 */
double dividiere(double a, double b, int *fehler) {
    if (b == 0) {
        *fehler = 1;
        return 0;
    }
    *fehler = 0;
    return a / b;
}

/**
 * @brief Berechnet die Fakultät von n iterativ. Nur bis 12! möglich
 * @param n Argument der Fakultät
 * @return Ergebnis der Berechnung als Integer. -1 für eine falsche Eingabe
 */
int fakultaet(int n) {
    if (n < 0 || n > 12) {
        return -1;
    }
    int ergebnis = 1;
    for (int i = n; i > 0; i--) {
        ergebnis = ergebnis * i;
    }
    return ergebnis;
}

/**
 * @brief Berechnet die Fakultät von n rekursiv. Nur bis 12! möglich
 * @param n Argument der Fakultät
 * @return Ergebnis der Berechnung als Integer. -1 für eine falsche Eingabe
 */
int fakultaet_rekursiv(int n) {
    if (n < 0 || n > 12) {
        return -1;
    }
    if (n <= 1) {
        return 1;
    }
    return fakultaet_rekursiv(n - 1) * n;
}

/**
 * @brief Berechnet die n-te Fibonacci Zahl iterativ. Nur bis 46 möglich
 * @param n Stelle der Fibonacci-Zahl
 * @return Ergebnis der Berechnung als Integer. -1 für eine falsche Eingabe
 */
int fibonacci_iterativ(int n) {
    if (n < 0 || n > 46) {
        return -1;
    }
    int ergebnis = 0;
    int aktuell = 1;

    for (int i = 0; i < n; i++) {
        aktuell = aktuell + ergebnis;
        ergebnis = aktuell - ergebnis;
    }
    return ergebnis;
}

/**
 * @brief Berechnet die n-te Fibonacci Zahl iterativ. Nur bis 46 möglich
 * @param n Stelle der Fibonacci-Zahl
 * @return Ergebnis der Berechnung als Integer. -1 für eine falsche Eingabe
 */
int fibonacci_rekursiv(int n) {
    if (n < 0 || n > 46) {
        return -1;
    }
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fibonacci_rekursiv(n - 2) + fibonacci_rekursiv(n - 1);
}