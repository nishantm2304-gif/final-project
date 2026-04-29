#include <iostream>
using namespace std;

class Device {
public:
    virtual void calculateDiscount() = 0;
    virtual ~Device() {}
};

class Laptop : public Device {
public:
    void calculateDiscount() override {
        cout << "Laptop Discount: 10%" << endl;
    }
};

class Smartphone : public Device {
public:
    void calculateDiscount() override {
        cout << "Smartphone Discount: 5%" << endl;
    }
};

int main() {
    Device* d[2];

    d[0] = new Laptop();
    d[1] = new Smartphone();

    for (int i = 0; i < 2; i++) {
        d[i]->calculateDiscount();
    }

    for (int i = 0; i < 2; i++) {
        delete d[i];
    }

    return 0;
}