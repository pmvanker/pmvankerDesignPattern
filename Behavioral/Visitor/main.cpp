// Visitor Pattern Demo
#include <iostream>

class Element;
class Visitor {
public:
    virtual void visit(Element* e) = 0;
    virtual ~Visitor() {}
};

class Element {
public:
    virtual void accept(Visitor* v) = 0;
    virtual ~Element() {}
};

class ConcreteElement : public Element {
public:
    void accept(Visitor* v) override { v->visit(this); }
};

class ConcreteVisitor : public Visitor {
public:
    void visit(Element* e) override { std::cout << "Visited element." << std::endl; }
};

int main() {
    ConcreteElement element;
    ConcreteVisitor visitor;
    element.accept(&visitor);
    return 0;
}
