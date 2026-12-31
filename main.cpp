#include <iostream>
#include <cmath>
//#include <windows.h>    //Windows
#include <unistd.h>   //Linux
#include "config.h"
#include <string>

//std::string calc = "> ";
bool cmd = true;

void terminal();
void physik();
void drawArt();
void drawArt2();
void mathe();
void terminalhelp();
void calculator(std::string line);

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

        startupanim();
        std::cout << "10. Fur Hilfe." << std::endl;
         terminal();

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
        //std::cin >> input1;



        //Particularly proud of this:

        std::getline(std::cin, input2);
        if (input2.size() <= 2) {
            input1 = stoi(input2);
        }
        else {
            calculator(input2);
        }



        if (input1 == 11) {
            clear();
        }
        else if (input1 == 0) {
            clear();
            //drawArt2();
            std::cout << "exiting" << std::endl;
            sleep(2);
            exit(0);
        }
        else if (input1 == 10) {
            terminalhelp();
        }
        else if (input1 == 1) {
            physik();
        }
        else if (input1 == 2) {
            mathe();
        }

    }while(cmd);

}

void terminalhelp(){

    std::cout << "Commands:\n1. Physik\n2. Mathe\n11. clear\n0.exit\n\n";
}
