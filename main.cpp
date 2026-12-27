#include <iostream>
#include <cmath>
#include <windows.h>
#include <unistd.h>

static std::string calc = "> ";


void drawArt();
static void startupanim() {

    std::cout << "starting" << std::endl;
    sleep(1);
    system("clear");
    drawArt();

}

int main() {

    bool started = false;

    if (started == false) {
        startupanim();
    }
    started = true;




    int input1;

    std::cout << "1. Mathe\n2. Physik\n";
    std::cout << calc;
    std::cin >> input1;

    switch (input1) {
        case 1: physik();
            break;
        case 2 : mathe();
            break;
    }



    return 0;
}