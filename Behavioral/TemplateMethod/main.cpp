// Template Method Pattern Demo
#include <iostream>

class Game {
public:
    void play() {
        start();
        end();
    }
    virtual void start() = 0;
    virtual void end() = 0;
    virtual ~Game() {}
};

class Chess : public Game {
public:
    void start() override { std::cout << "Chess started." << std::endl; }
    void end() override { std::cout << "Chess ended." << std::endl; }
};

int main() {
    Chess chess;
    chess.play();
    return 0;
}
