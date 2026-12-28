#include <fstream>
#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age{};
    double salary{};

public:
    bool read(istream& input) {
        return static_cast<bool>(input >> name >> age >> salary);
    }

    void addBonus() {
        salary *= 1.10;
    }

    void write(ostream& output) const {
        output << name << ' ' << age << ' ' << salary << '\n';
    }
};

int main() {
    ifstream inputFile("input.txt");
    if (!inputFile) {
        cout << "Could not open input.txt\n";
        return 1;
    }

    ofstream outputFile("output.txt");
    if (!outputFile) {
        cout << "Could not open output.txt\n";
        return 1;
    }

    Person person;
    while (person.read(inputFile)) {
        person.addBonus();
        person.write(outputFile);
    }

    if (inputFile.bad()) {
        cout << "Error while reading input.txt\n";
        return 1;
    }

    if (!outputFile) {
        std::cout << "Error while writing output.txt\n";
        return 1;
    }

    return 0;
}