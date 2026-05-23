#include <iostream>
#include <vector>

using namespace std;

class Animal {
public:
    virtual void makeSound() const = 0;
    virtual ~Animal() {}
};

namespace Animals {
    namespace Wild {
        class Lion : public ::Animal {
        public:
            void makeSound() const override {
                cout << "Лев: Рррр!" << endl;
            }
        };
        class Wolf : public ::Animal {
        public:
            void makeSound() const override {
                cout << "Вовк: Аууу!" << endl;
            }
        };
        class Dog : public ::Animal {
        public:
            void makeSound() const override {
                cout << "Собака: Гав-Гав!" << endl;
            }
        };
    }
}
namespace Birds {
    class Eagle : public ::Animal {
    public:
        void makeSound() const override {
            cout << "Орел: Did somebody say oil (democratic sounds)?!" << endl;
        }
    };
    namespace Domestic {
        class Chicken : public ::Animal {
        public:
            void makeSound() const override {
                cout << "Курка: Ко-ко-ко!" << endl;
            }
        };
            class Duck : public ::Animal {
        public:
            void makeSound() const override {
                cout << "Качка: Кря-Кря!" << endl;
            }
        };
    }
}