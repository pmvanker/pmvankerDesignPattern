// Strategy Pattern Demo
#include <iostream>
#include <memory>

class PaymentStrategy {
public:
    virtual void pay(int amount) = 0;
    virtual ~PaymentStrategy() {}
};

class CreditCard : public PaymentStrategy {
public:
    void pay(int amount) override {
        std::cout << "Paid " << amount << " using Credit Card." << std::endl;
    }
};

class PayPal : public PaymentStrategy {
public:
    void pay(int amount) override {
        std::cout << "Paid " << amount << " using PayPal." << std::endl;
    }
};

class ShoppingCart {
    std::unique_ptr<PaymentStrategy> strategy;
public:
    void setStrategy(std::unique_ptr<PaymentStrategy> s) { strategy = std::move(s); }
    void checkout(int amount) { strategy->pay(amount); }
};

int main() {
    ShoppingCart cart;
    cart.setStrategy(std::make_unique<CreditCard>());
    cart.checkout(100);
    cart.setStrategy(std::make_unique<PayPal>());
    cart.checkout(200);
    return 0;
}
