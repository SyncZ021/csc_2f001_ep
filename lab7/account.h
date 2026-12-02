#ifndef ACCOUNT_H
#define ACCOUNT_H
#include <string>
#include <iostream>
#include <cstdlib>

struct account_t{
    double balance;
    std::string note;
    account_t(): balance{0}, note{""}{

    };
    account_t(double balance): balance{balance}, note{""}{

    };
};

#endif