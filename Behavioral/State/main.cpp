// State Pattern Demo
#include <iostream>

class State {
public:
    virtual void handle() = 0;
    virtual ~State() {}
};

class IdleState : public State {
public:
    void handle() override { std::cout << "Vending machine is idle." << std::endl; }
};

class DispenseState : public State {
public:
    void handle() override { std::cout << "Vending machine is dispensing." << std::endl; }
};

class VendingMachine {
    State* state;
public:
    VendingMachine(State* s) : state(s) {}
    void setState(State* s) { state = s; }
    void request() { state->handle(); }
};

int main() {
    IdleState idle;
    DispenseState dispense;
    VendingMachine machine(&idle);
    machine.request();
    machine.setState(&dispense);
    machine.request();
    return 0;
}
