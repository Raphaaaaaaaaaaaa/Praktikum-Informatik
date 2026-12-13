cmake_minimum_required(VERSION 4.3)
project(2__Praktikum C)

set(CMAKE_C_STANDARD 11)

add_executable(Praktikum2
        "2. Praktikum/menue.c"
        "2. Praktikum/werkzeuge.c"
        "2. Praktikum/zahlenratespiel.c"
        "2. Praktikum/primzahlen.c"
        "2. Praktikum/pyramide.c"
)

add_executable(Praktikum3
        "3. Praktikum/menue.c"
        "3. Praktikum/werkzeuge.c"
        "3. Praktikum/rechner.c"
)

add_executable(Praktikum4
        "4. Praktikum/noten.c"
        "4. Praktikum/werkzeuge.c"
)

add_executable(Praktikum4Caesar
        "4. Praktikum/caesar.c"
)