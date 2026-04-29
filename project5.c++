#include <iostream>
using namespace std;

class Animal {
public:
    virtual void makeSound() = 0;
    virtual void move() = 0;
    virtual ~Animal() {}
};

class Lion : public Animal {
public:
    void makeSound() override {
        cout << "Lion Roars" << endl;
    }

    void move() override {
        cout << "Lion Runs" << endl;
    }
};

class Fish : public Animal {
public:
    void makeSound() override {
        cout << "Fish Sound" << endl;
    }

    void move() override {
        cout << "Fish Swims" << endl;
    }
};

int main() {
    Animal* a[2];

    a[0] = new Lion();
    a[1] = new Fish();

    for (int i = 0; i < 2; i++) {
        a[i]->makeSound();
        a[i]->move();
    }

    for (int i = 0; i < 2; i++) {
        delete a[i];
    }

    return 0;
}