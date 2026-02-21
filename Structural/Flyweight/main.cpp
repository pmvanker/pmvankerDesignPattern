// Flyweight Pattern Demo
#include <iostream>
#include <unordered_map>
#include <memory>

class Character {
    char symbol;
public:
    Character(char s) : symbol(s) {}
    void display(int pos) const {
        std::cout << "Character: " << symbol << " at position " << pos << std::endl;
    }
};

class CharacterFactory {
    std::unordered_map<char, std::shared_ptr<Character>> pool;
public:
    std::shared_ptr<Character> getCharacter(char c) {
        if (pool.find(c) == pool.end()) {
            pool[c] = std::make_shared<Character>(c);
        }
        return pool[c];
    }
};

int main() {
    CharacterFactory factory;
    std::string text = "ABAB";
    for (size_t i = 0; i < text.size(); ++i) {
        auto ch = factory.getCharacter(text[i]);
        ch->display(i);
    }
    return 0;
}
