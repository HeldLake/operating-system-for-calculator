//This wrapper was written by Claude AI.


#include <iostream>
#include <string>
#include "tinyexpr.h"

void calculator() {
    te_parser tep;
    std::string line;
    while (std::cout << "> " && std::getline(std::cin, line) && line != "quit") {
        const double r = tep.evaluate(line);
        if (tep.success()) std::cout << "= " << r << "\n";
        else std::cout << "error near position " << tep.get_last_error_position() << "\n";
    }
}
