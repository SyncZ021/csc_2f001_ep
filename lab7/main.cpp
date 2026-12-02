#include <string>
#include <iostream>
#include "account.h"
#include "lanister.h"
#include "treemap.h"
#include <map>

int main(){
    std::map<lanister_t, account_t> map; // cannot use :: after an instance, :: only follows a type
    lanister_t name;

    map[lanister_t{"Tyrion"}] = 2;
    map[lanister_t{"Jaime"}] = 15;
    map[lanister_t{"Cersei"}] = 63;
    map[lanister_t{"Tywin"}] = 75;
    map[lanister_t{"Kevan"}] = 48;
    map[lanister_t{"Lancel"}] = 70;
    map[lanister_t{"Alton"}] = 54;
    map[lanister_t{"Martyn"}] = 32;
    map[lanister_t{"Willem"}] = 6;

    std::cout << map.at(lanister_t{"Kevan"}) << std::endl;
    for(auto& [key, value]: map) {
    std::cout << key << " => " << value << std::endl;
    }
    account_t a = 42;
    a.note = "best client ever";
    std::cout << a << std::endl;
    return 0;
}