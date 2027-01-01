//
// Created by heldlake on 12/28/26.
//
// This was the prototype that Claude extended.
//
#include <iostream>
#include <cmath>
#include "config.h"


//std::string calc = "> ";

void schwingungen();
void clear();   //There is a function in main.cpp that clears the terminal when this is run.

void physik() {

    int inputp;

    std::cout << "1. Schwingungen\n";
    std::cout << calc;
    std::cin >> inputp;

    if (inputp == 1) {
        schwingungen();
    }


}

void schwingungen()
{
    std::cout << "\n";
    std::cout << "Schwingungen:\n";
    std::cout << "Auslenkung: y(t)= ymax * sin(w*t)\n";
    std::cout << "Geschwindigkeit: v(t)= ymax * w * cos(w*t)\n";
    std::cout << "Beschleunigung: a(t)= -ymax * w^2 * sin(w*t)\n";
    std::cout << "\n";
}