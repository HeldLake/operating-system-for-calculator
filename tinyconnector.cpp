//
// Created by heldlake on 12/30/26.
//



#include <iostream>
#include <string>
#include "tinyexpr.h"

void calculator(std::string line) {

    te_parser tep;

    const double r = tep.evaluate(line);
    if (tep.success()) std::cout << "= " << r << "\n";
    else std::cout << "error near position " << tep.get_last_error_position() << "\n";

}