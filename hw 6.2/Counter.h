#pragma once

class Counter
{
private:
    int znach;
public:
    Counter(int valueZnach);

    void plus();
    void minus();
    void print();
    int getValue();
   
};

void console(Counter& counter);