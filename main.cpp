#include <iostream>
#include <cmath>
//#include <windows.h>
#include <unistd.h>

static std::string calc = "> ";

void terminal();
void physik();
void drawArt();
void mathe();

static void startupanim() {

    std::cout << "starting" << std::endl;
    sleep(3);
    system("clear");
    drawArt();
    system("clear");

}

int main() {

    bool started = false;

    if (started == false) {
        startupanim();
    }
    started = true;

    terminal();

    return 0;
}


void terminal() {

    int input1;
    std::string input2;

    //std::cout << "1. Mathe\n2. Physik\n";
    std::cout << calc;
    std::cin >> input1;

    switch (input1) {
        case 1: physik();

        case 2 : mathe();

    }

}