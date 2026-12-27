#include <iostream>
#include <cmath>


int schwingungen();
int mterminal();
int pterminal(int controll = 0);

int alphaterminal() {

	std::string calc = "> ";
	int input1;

	std::cout << "1. Mathe\n2. Physik\n";
	std::cout << calc;
	std::cin >> input1;

	if (input1 == 1) {
		system("cls");
		mterminal();
	}
	else if (input1 == 2) {
		system("cls");
		pterminal();
	}
	else {
		system("cls");
		std::cout << "Invalid input\n";
		alphaterminal();
	}
	return 3;
}

int main()
{
	std::cout << "Menu\n";
	alphaterminal();
	//a mainből átmegy az alfába, ahonnan választani lehet matekot vagy fizikát
	return 0;
}


int mterminal() {

	//ide még nem tudom, hogy mit rakjak be

	std::string calc = "> ";
	int input1;


	std::cout << calc;
	std::cin >> input1;



	return 2;

}


int pterminal(int controll) {

	std::string calc = "> ";
	int input1;


	//system("cls");

	if (controll == 0){
		std::cout << "0. Optionen" << "\n";
	}

	std::cout << calc;
	std::cin >> input1;

	if (input1 == 0) {
		std::cout << "1. Schwingungen\n";
		pterminal(1);
		

	}
	else if (input1 == 1) {
		schwingungen();
	}
	else {
		std::cout << "Invalid input\n";
		pterminal(controll);
	}

	return 2;

}

int schwingungen()
{
	std::cout << "\n";
	std::cout << "Schwingungen:\n";
	std::cout << "Auslenkung: y(t)= ymax * sin(w*t)\n";
	std::cout << "Geschwindigkeit: v(t)= ymax * w * cos(w*t)\n";
	std::cout << "Beschleunigung: a(t)= -ymax * w^2 * sin(w*t)\n";
	std::cout << "\n";
	int ein;
	std::cin >> ein;
	pterminal(1);

	return 1;
}

