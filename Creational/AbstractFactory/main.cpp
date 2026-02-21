// Abstract Factory Pattern Demo
#include <iostream>
#include <memory>

class Button {
public:
    virtual void draw() const = 0;
    virtual ~Button() {}
};

class WindowsButton : public Button {
public:
    void draw() const override {
        std::cout << "Windows Button" << std::endl;
    }
};

class LinuxButton : public Button {
public:
    void draw() const override {
        std::cout << "Linux Button" << std::endl;
    }
};

class UIFactory {
public:
    virtual std::unique_ptr<Button> createButton() const = 0;
    virtual ~UIFactory() {}
};

class WindowsFactory : public UIFactory {
public:
    std::unique_ptr<Button> createButton() const override {
        return std::make_unique<WindowsButton>();
    }
};

class LinuxFactory : public UIFactory {
public:
    std::unique_ptr<Button> createButton() const override {
        return std::make_unique<LinuxButton>();
    }
};

int main() {
    WindowsFactory winFactory;
    LinuxFactory linuxFactory;
    auto winBtn = winFactory.createButton();
    auto linuxBtn = linuxFactory.createButton();
    winBtn->draw();
    linuxBtn->draw();
    return 0;
}
