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

std::ostream& operator << (std::ostream& os, const account_t& account){
    os << account.balance << "€ " << "(" << account.note << ")";
    return os;
}; // If defined within account_t, an implicit this parameter is added, 
// resulting in a total of 3 parameters, whereas a binary operator <<
// is only permitted to have 2.

#endif