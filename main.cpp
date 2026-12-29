#include <iostream>
#include <cmath>
//#include <windows.h>    //Windows
#include <unistd.h>   //Linux

std::string calc = "> ";
bool cmd = true;
bool started = false;

void terminal();
void physik();
void drawArt();
void mathe();
void terminalhelp();

void clear(){
    std::cout << "\033[2J\033[H\033[3J" << std::flush;
}

static void startupanim() {

    std::cout << "starting" << std::endl;
    sleep(3);   //s for linux, S for windows
    clear();
    drawArt();
    clear();

}

int main() {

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
    //std::cout << calc;
    //std::cin >> input1;

    do{

        std::cout << calc;
        std::cin >> input1;

        switch(input1){

            case 9: clear();
            case 0: terminalhelp();
        }

    }while(cmd);

}

void terminalhelp(){

    std::cout << "Commands:\n1. Physik\n2. Mathe\n9. Clear\n\n";
}