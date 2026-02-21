// Decorator Pattern Demo
#include <iostream>
#include <memory>

class Coffee {
public:
    virtual std::string getDescription() const { return "Plain Coffee"; }
    virtual ~Coffee() {}
};

class MilkDecorator : public Coffee {
    std::unique_ptr<Coffee> coffee;
public:
    MilkDecorator(std::unique_ptr<Coffee> c) : coffee(std::move(c)) {}
    std::string getDescription() const override { return coffee->getDescription() + ", Milk"; }
};

class SugarDecorator : public Coffee {
    std::unique_ptr<Coffee> coffee;
public:
    SugarDecorator(std::unique_ptr<Coffee> c) : coffee(std::move(c)) {}
    std::string getDescription() const override { return coffee->getDescription() + ", Sugar"; }
};

int main() {
    std::unique_ptr<Coffee> coffee = std::make_unique<Coffee>();
    coffee = std::make_unique<MilkDecorator>(std::move(coffee));
    coffee = std::make_unique<SugarDecorator>(std::move(coffee));
    std::cout << coffee->getDescription() << std::endl;
    return 0;
}
