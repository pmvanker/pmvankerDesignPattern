// Adapter Pattern Demo
#include <iostream>
#include <memory>

class OldCardReader {
public:
    void readCard() { std::cout << "Reading card with old reader..." << std::endl; }
};

class NewLaptop {
public:
    void readUSB() { std::cout << "Reading USB device..." << std::endl; }
};

class CardReaderAdapter {
    OldCardReader* oldReader;
public:
    CardReaderAdapter(OldCardReader* reader) : oldReader(reader) {}
    void readUSB() { oldReader->readCard(); }
};

int main() {
    OldCardReader oldReader;
    CardReaderAdapter adapter(&oldReader);
    NewLaptop laptop;
    std::cout << "Using adapter:" << std::endl;
    adapter.readUSB();
    std::cout << "Using laptop:" << std::endl;
    laptop.readUSB();
    return 0;
}
