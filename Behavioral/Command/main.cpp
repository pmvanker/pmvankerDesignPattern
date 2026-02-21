// Command Pattern Demo
#include <iostream>
#include <vector>
#include <memory>

class Command {
public:
    virtual void execute() = 0;
    virtual ~Command() {}
};

class Light {
public:
    void on() { std::cout << "Light is ON" << std::endl; }
    void off() { std::cout << "Light is OFF" << std::endl; }
};

class LightOnCommand : public Command {
    Light* light;
public:
    LightOnCommand(Light* l) : light(l) {}
    void execute() override { light->on(); }
};

class LightOffCommand : public Command {
    Light* light;
public:
    LightOffCommand(Light* l) : light(l) {}
    void execute() override { light->off(); }
};

int main() {
    Light light;
    std::vector<std::unique_ptr<Command>> commands;
    commands.push_back(std::make_unique<LightOnCommand>(&light));
    commands.push_back(std::make_unique<LightOffCommand>(&light));
    for (auto& cmd : commands) cmd->execute();
    return 0;
}
