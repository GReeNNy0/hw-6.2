#include <iostream>
#include "Counter.h"



    Counter::Counter(int valueZnach) : znach(valueZnach) {}

    void Counter::plus()
    {
        znach++;
    }

    void Counter::minus()
    {
        znach--;
    }

    void Counter::print()
    {
        std::cout << znach << std::endl;
    }

    int Counter::getValue() 
    {
        return znach;
    }


void console(Counter& counter)
{
    std::string command;

    do {
        std::cout << "Enter command (+, -, =, or 'x' to exit): ";
        std::cin >> command;

        if (command == "+") {
            counter.plus();
        }
        else if (command == "-") {
            counter.minus();
        }
        else if (command == "=") {
            counter.print();
        }
        else if (command == "x") {
            std::cout << "bye" << std::endl;
            break;
        }
        else {
            std::cout << "Unknown command!" << std::endl;
        }
    } while (true);
}
