// Singleton Pattern Demo
#include <iostream>
#include <string>

class Logger {
public:
    static Logger& getInstance() {
        static Logger instance;
        return instance;
    }
    void log(const std::string& msg) {
        std::cout << "Log: " << msg << std::endl;
    }
private:
    Logger() {}
    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;
};

int main() {
    Logger& logger1 = Logger::getInstance();
    Logger& logger2 = Logger::getInstance();
    logger1.log("Hello from Singleton Logger!");
    if (&logger1 == &logger2) {
        std::cout << "Both loggers are the same instance." << std::endl;
    }
    return 0;
}
