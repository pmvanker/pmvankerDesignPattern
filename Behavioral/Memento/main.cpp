// Memento Pattern Demo
#include <iostream>
#include <string>

class Memento {
    std::string state;
public:
    Memento(const std::string& s) : state(s) {}
    std::string getState() const { return state; }
};

class Originator {
    std::string state;
public:
    void setState(const std::string& s) { state = s; }
    Memento save() { return Memento(state); }
    void restore(const Memento& m) { state = m.getState(); }
    void show() const { std::cout << "State: " << state << std::endl; }
};

int main() {
    Originator originator;
    originator.setState("State1");
    Memento m = originator.save();
    originator.setState("State2");
    originator.show();
    originator.restore(m);
    originator.show();
    return 0;
}
