#include "Animal.h"

int main()
{
    vector<Animal*> zoo;
    
    zoo.push_back(new Animals::Wild::Lion());
    zoo.push_back(new Animals::Wild::Wolf());
    zoo.push_back(new Animals::Wild::Dog());
    zoo.push_back(new Birds::Eagle());
    zoo.push_back(new Birds::Domestic::Chicken());
    zoo.push_back(new Birds::Domestic::Duck());
    
    for (size_t i = 0; i < zoo.size(); ++i) {
        zoo[i]->makeSound();
    }
    for (size_t i = 0; i < zoo.size(); ++i) {
        delete zoo[i];
    }
    zoo.clear();

    return 0;
}