#include <iostream>
#include <cmath>
//#include <windows.h>    //Windows
#include <unistd.h>   //Linux
#include "config.h"

//std::string calc = "> ";
bool cmd = true;

void terminal();
void physik();
void drawArt();
void drawArt2();
void mathe();
void terminalhelp();

void clear(){
    std::cout << "\033[2J\033[H\033[3J" << std::flush;
}

static void startupanim() {

    std::cout << "starting" << std::endl;
    sleep(1);   //s for linux, S for windows
    clear();
    drawArt();
    sleep(2);
    clear();

}

int main() {

    int started = 0;

    if (started == 0) {
        started ++;
        startupanim();
        std::cout << "0. Fur Hilfe." << std::endl;
         terminal();
    }
    started ++;

    //terminal();

    return 0;
}


void terminal() {

    int input1;
    std::string input2;

    //std::cout << "1. Mathe\n2. Physik\n";
    //std::cout << calc;
    //std::cin >> input1;

    do{

        std::cout << calc;
        std::cin >> input1;


        if (input1 == 9) {
            clear();
        }
        else if (input1 == 10) {
            clear();
            drawArt2();
            sleep(2);
            exit(0);
        }
        else if (input1 == 0) {
            terminalhelp();
        }
        else if (input1 == 1) {
            physik();
        }

    }while(cmd);

}

void terminalhelp(){

    std::cout << "Commands:\n1. Physik\n2. Mathe\n9. clear\n10.exit\n\n";
}