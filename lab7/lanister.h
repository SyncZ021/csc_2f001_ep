#ifndef LANISTER_H
#define LANISTER_H
#include <string>
#include <iostream>
#include <cstdlib>

struct lanister_t{
    std::string name;
    lanister_t(){

    };
    lanister_t(std::string name): name{name}{

    };
    bool operator < (const lanister_t& lanister) const{
        return this->name<lanister.name;
    };
    bool operator == (const lanister_t& lanister) const{
        return this->name==lanister.name;
    };
};

std::ostream& operator << (std::ostream& os, const lanister_t& lanister){
    os << lanister.name << " Lanister";
    return os;
};

#endif