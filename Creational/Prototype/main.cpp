// Prototype Pattern Demo
#include <iostream>
#include <memory>
#include <string>

class Shape {
public:
    virtual std::unique_ptr<Shape> clone() const = 0;
    virtual void draw() const = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
public:
    Circle(const std::string& color) : color_(color) {}
    std::unique_ptr<Shape> clone() const override {
        return std::make_unique<Circle>(*this);
    }
    void draw() const override {
        std::cout << "Circle of color " << color_ << std::endl;
    }
private:
    std::string color_;
};

int main() {
    Circle original("Red");
    auto copy = original.clone();
    original.draw();
    copy->draw();
    return 0;
}
