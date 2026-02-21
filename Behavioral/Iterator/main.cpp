// Iterator Pattern Demo
#include <iostream>
#include <vector>

class Collection {
    std::vector<int> data;
public:
    Collection(const std::vector<int>& d) : data(d) {}
    std::vector<int>::iterator begin() { return data.begin(); }
    std::vector<int>::iterator end() { return data.end(); }
};

int main() {
    Collection col({1, 2, 3, 4});
    for (auto it = col.begin(); it != col.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << std::endl;
    return 0;
}
