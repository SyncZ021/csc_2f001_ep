#include "treemap.h"
#include <string>
#include <iostream>
#include "account.h"

int main(){
    treemap_t<std::string, account_t>::pair_t pair{"Tyrion", 2.0}; // cannot use :: after an instance, :: only follows a type
    std::cout << pair.key << ": " << pair.value << "€" << std::endl;
    treemap_t<std::string, account_t> map;
    std::string name;

    name = "Tyrion";
    map.lookup(&map.root, nullptr, &name, true);
    name = "Jaime";
    map.lookup(&map.root, nullptr, &name, true);
    name = "Cersei";
    map.lookup(&map.root, nullptr, &name, true);
    map["Tyrion"] = 2;
    map["Jaime"] = 15;
    map["Cersei"] = 63;
    map["Tywin"] = 75;
    map["Kevan"] = 48;
    map["Lancel"] = 70;
    map["Alton"] = 54;
    map["Martyn"] = 32;
    map["Willem"] = 6;

    std::cout << map.at("Kevan") << std::endl;
    map.display();
    for(auto& [key, value]: map) {
    std::cout << key << " => " << value << std::endl;
    }
    account_t a = 42;
    a.note = "best client ever";
    std::cout << a << std::endl;
    return 0;
}