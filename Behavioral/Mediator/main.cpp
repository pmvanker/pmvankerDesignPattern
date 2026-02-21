// Mediator Pattern Demo
#include <iostream>
#include <string>
#include <vector>

class ChatRoom {
public:
    void showMessage(const std::string& user, const std::string& message) {
        std::cout << user << ": " << message << std::endl;
    }
};

class User {
    std::string name;
    ChatRoom* chatRoom;
public:
    User(const std::string& n, ChatRoom* c) : name(n), chatRoom(c) {}
    void send(const std::string& msg) { chatRoom->showMessage(name, msg); }
};

int main() {
    ChatRoom room;
    User alice("Alice", &room);
    User bob("Bob", &room);
    alice.send("Hello Bob!");
    bob.send("Hi Alice!");
    return 0;
}
