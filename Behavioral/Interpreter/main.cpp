// Interpreter Pattern Demo
#include <iostream>
#include <string>
#include <memory>

class Expression {
public:
    virtual int interpret() const = 0;
    virtual ~Expression() {}
};

class Number : public Expression {
    int value;
public:
    Number(int v) : value(v) {}
    int interpret() const override { return value; }
};

class Add : public Expression {
    std::shared_ptr<Expression> left, right;
public:
    Add(std::shared_ptr<Expression> l, std::shared_ptr<Expression> r) : left(l), right(r) {}
    int interpret() const override { return left->interpret() + right->interpret(); }
};

int main() {
    auto five = std::make_shared<Number>(5);
    auto three = std::make_shared<Number>(3);
    auto sum = std::make_shared<Add>(five, three);
    std::cout << "5 + 3 = " << sum->interpret() << std::endl;
    return 0;
}
