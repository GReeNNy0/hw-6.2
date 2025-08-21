#include <iostream>
#include "Counter.h"
int main()
{
    std::string YesNo;
    int startZnach;

    std::cout << "Do you want to enter start value? (yes/no): ";
    std::cin >> YesNo;

    if (YesNo == "yes") {
        std::cout << "Enter start value: ";
        std::cin >> startZnach;
        Counter counter(startZnach);
        console(counter);
    }
    else {
        Counter counter(1);
        console(counter);
    }

    return 0;
}