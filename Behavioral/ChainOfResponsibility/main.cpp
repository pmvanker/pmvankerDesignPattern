// Chain of Responsibility Pattern Demo
#include <iostream>
#include <memory>

class Handler {
protected:
    std::shared_ptr<Handler> next;
public:
    void setNext(std::shared_ptr<Handler> n) { next = n; }
    virtual void handle(int level) {
        if (next) next->handle(level);
    }
    virtual ~Handler() {}
};

class LevelOneHandler : public Handler {
public:
    void handle(int level) override {
        if (level == 1) {
            std::cout << "Handled by Level One" << std::endl;
        } else if (next) {
            next->handle(level);
        }
    }
};

class LevelTwoHandler : public Handler {
public:
    void handle(int level) override {
        if (level == 2) {
            std::cout << "Handled by Level Two" << std::endl;
        } else if (next) {
            next->handle(level);
        }
    }
};

int main() {
    auto h1 = std::make_shared<LevelOneHandler>();
    auto h2 = std::make_shared<LevelTwoHandler>();
    h1->setNext(h2);
    h1->handle(1);
    h1->handle(2);
    h1->handle(3);
    return 0;
}
