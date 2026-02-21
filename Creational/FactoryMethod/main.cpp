// Factory Method Pattern Demo
#include <iostream>
#include <memory>

class Document {
public:
    virtual void printType() const = 0;
    virtual ~Document() {}
};

class WordDocument : public Document {
public:
    void printType() const override {
        std::cout << "Word Document" << std::endl;
    }
};

class ExcelDocument : public Document {
public:
    void printType() const override {
        std::cout << "Excel Document" << std::endl;
    }
};

class Creator {
public:
    virtual std::unique_ptr<Document> createDocument() const = 0;
    virtual ~Creator() {}
};

class WordCreator : public Creator {
public:
    std::unique_ptr<Document> createDocument() const override {
        return std::make_unique<WordDocument>();
    }
};

class ExcelCreator : public Creator {
public:
    std::unique_ptr<Document> createDocument() const override {
        return std::make_unique<ExcelDocument>();
    }
};

int main() {
    WordCreator wordCreator;
    ExcelCreator excelCreator;
    auto doc1 = wordCreator.createDocument();
    auto doc2 = excelCreator.createDocument();
    doc1->printType();
    doc2->printType();
    return 0;
}
