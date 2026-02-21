// Bridge Pattern Demo
#include <iostream>

class Device {
public:
    virtual void on() = 0;
    virtual void off() = 0;
    virtual ~Device() {}
};

class TV : public Device {
public:
    void on() override { std::cout << "TV is ON" << std::endl; }
    void off() override { std::cout << "TV is OFF" << std::endl; }
};

class Radio : public Device {
public:
    void on() override { std::cout << "Radio is ON" << std::endl; }
    void off() override { std::cout << "Radio is OFF" << std::endl; }
};

class Remote {
protected:
    Device* device;
public:
    Remote(Device* d) : device(d) {}
    void turnOn() { device->on(); }
    void turnOff() { device->off(); }
};

int main() {
    TV tv;
    Radio radio;
    Remote tvRemote(&tv);
    Remote radioRemote(&radio);
    tvRemote.turnOn();
    radioRemote.turnOff();
    return 0;
}
