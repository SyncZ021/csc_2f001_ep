#include "treemap.h"
#include <string>
#include <iostream>

int main(){
    treemap_t<std::string, double>::pair_t pair{"Tyrion", 2.0}; // cannot use :: after an instance, :: only follows a type
    std::cout << pair.key << ": " << pair.value << "€" << std::endl;
    return 0;
}