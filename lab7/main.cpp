#include <string>
#include <iostream>
#include "account.h"
#include "lanister.h"
#include "treemap.h"

int main(){
    treemap_t<lanister_t, account_t>::pair_t pair{lanister_t{"Tyrion"}, 2.0}; // cannot use :: after an instance, :: only follows a type
    std::cout << pair.key << ": " << pair.value << "€" << std::endl;
    treemap_t<lanister_t, account_t> map;
    lanister_t name;

    name = lanister_t{"Tyrion"};
    map.lookup(&map.root, nullptr, &name, true);
    name = lanister_t{"Jaime"};
    map.lookup(&map.root, nullptr, &name, true);
    name = lanister_t{"Cersei"};
    map.lookup(&map.root, nullptr, &name, true);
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
    map.display();
    for(auto& [key, value]: map) {
    std::cout << key << " => " << value << std::endl;
    }
    account_t a = 42;
    a.note = "best client ever";
    std::cout << a << std::endl;
    return 0;
}