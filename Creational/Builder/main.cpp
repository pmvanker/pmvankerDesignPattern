// Builder Pattern Demo
#include <iostream>
#include <string>

class Meal {
public:
    void setBurger(const std::string& burger) { burger_ = burger; }
    void setDrink(const std::string& drink) { drink_ = drink; }
    void setFries(const std::string& fries) { fries_ = fries; }
    void show() const {
        std::cout << "Meal: " << burger_ << ", " << drink_ << ", " << fries_ << std::endl;
    }
private:
    std::string burger_;
    std::string drink_;
    std::string fries_;
};

class MealBuilder {
public:
    MealBuilder& buildBurger(const std::string& burger) {
        meal_.setBurger(burger);
        return *this;
    }
    MealBuilder& buildDrink(const std::string& drink) {
        meal_.setDrink(drink);
        return *this;
    }
    MealBuilder& buildFries(const std::string& fries) {
        meal_.setFries(fries);
        return *this;
    }
    Meal getMeal() const { return meal_; }
private:
    Meal meal_;
};

int main() {
    MealBuilder builder;
    builder.buildBurger("Veg Burger").buildDrink("Cola").buildFries("Large Fries");
    Meal meal = builder.getMeal();
    meal.show();
    return 0;
}
