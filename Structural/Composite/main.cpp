// Composite Pattern Demo
#include <iostream>
#include <vector>
#include <memory>

class FileSystemComponent {
public:
    virtual void show() const = 0;
    virtual ~FileSystemComponent() {}
};

class File : public FileSystemComponent {
    std::string name;
public:
    File(const std::string& n) : name(n) {}
    void show() const override { std::cout << "File: " << name << std::endl; }
};

class Folder : public FileSystemComponent {
    std::string name;
    std::vector<std::unique_ptr<FileSystemComponent>> children;
public:
    Folder(const std::string& n) : name(n) {}
    void add(std::unique_ptr<FileSystemComponent> child) { children.push_back(std::move(child)); }
    void show() const override {
        std::cout << "Folder: " << name << std::endl;
        for (const auto& child : children) child->show();
    }
};

int main() {
    auto root = std::make_unique<Folder>("root");
    root->add(std::make_unique<File>("file1.txt"));
    auto subFolder = std::make_unique<Folder>("sub");
    subFolder->add(std::make_unique<File>("file2.txt"));
    root->add(std::move(subFolder));
    root->show();
    return 0;
}
