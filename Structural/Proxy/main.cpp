// Proxy Pattern Demo
#include <iostream>
#include <vector>
#include <algorithm>

class Internet {
public:
    virtual void connectTo(const std::string& site) = 0;
    virtual ~Internet() {}
};

class RealInternet : public Internet {
public:
    void connectTo(const std::string& site) override {
        std::cout << "Connecting to " << site << std::endl;
    }
};

class ProxyInternet : public Internet {
    RealInternet realInternet;
    std::vector<std::string> bannedSites = {"badsite.com", "malware.com"};
public:
    void connectTo(const std::string& site) override {
        if (std::find(bannedSites.begin(), bannedSites.end(), site) != bannedSites.end()) {
            std::cout << "Access denied to " << site << std::endl;
        } else {
            realInternet.connectTo(site);
        }
    }
};

int main() {
    ProxyInternet proxy;
    proxy.connectTo("goodsite.com");
    proxy.connectTo("badsite.com");
    return 0;
}
