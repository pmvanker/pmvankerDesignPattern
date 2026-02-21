// Observer Pattern Demo
#include <iostream>
#include <vector>
#include <memory>

class Observer {
public:
    virtual void update(int value) = 0;
    virtual ~Observer() {}
};

class Subject {
    std::vector<Observer*> observers;
    int value = 0;
public:
    void attach(Observer* obs) { observers.push_back(obs); }
    void setValue(int v) {
        value = v;
        notify();
    }
    void notify() {
        for (auto obs : observers) obs->update(value);
    }
};

class Display : public Observer {
public:
    void update(int value) override {
        std::cout << "Display updated: " << value << std::endl;
    }
};

int main() {
    Subject subject;
    Display display;
    subject.attach(&display);
    subject.setValue(42);
    return 0;
}
