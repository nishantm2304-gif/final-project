#include <iostream>
using namespace std;

class Device {
private:
    string brand;
    float power;

public:
    void setBrand(string b) { brand = b; }
    void setPower(float p) { power = p; }

    string getBrand() { return brand; }
    float getPower() { return power; }
};

class Laptop : public Device {
public:
    void display() {
        cout << "Laptop Brand: " << getBrand()
             << ", Power: " << getPower() << endl;
    }
};

class Smartphone : public Device {
public:
    void display() {
        cout << "Smartphone Brand: " << getBrand()
             << ", Power: " << getPower() << endl;
    }
};

int main() {
    Laptop l;
    Smartphone s;

    l.setBrand("Dell");
    l.setPower(65);

    s.setBrand("Samsung");
    s.setPower(15);

    l.display();
    s.display();

    return 0;
}