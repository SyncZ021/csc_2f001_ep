#include <string>
#include <iostream>
#include <cstdlib>

struct monster_t{
    std::string name;
    int hp;
};

std::ostream& operator << (std::ostream& os, const monster_t& m){
    os << m.name << ": " << m.hp;
    return os;
}

int main(){
    monster_t pikachu{"Pikachu", 100};
    std::cout << pikachu << std::endl;
    return 0;
}