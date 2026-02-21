// Facade Pattern Demo
#include <iostream>

class RoomService {
public:
    void orderFood() { std::cout << "Food ordered." << std::endl; }
};

class LaundryService {
public:
    void requestLaundry() { std::cout << "Laundry requested." << std::endl; }
};

class Concierge {
    RoomService roomService;
    LaundryService laundryService;
public:
    void orderFood() { roomService.orderFood(); }
    void requestLaundry() { laundryService.requestLaundry(); }
};

int main() {
    Concierge concierge;
    concierge.orderFood();
    concierge.requestLaundry();
    return 0;
}
