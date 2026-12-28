#include <iostream>
using namespace std;

class Animal {
protected:
    string size;
    string color;
public:
    void input_animal() {
        cout << "Enter size: ";
        cin >> size;
        cout << "Enter color: ";
        cin >> color;
    }
};

class Mammel : public Animal {
protected:
    string type;
public:
    void input_mammel() {
        input_animal();
        cout << "Enter mammel type: ";
        cin >> type;
    }
};

class Cow : public Mammel {
    int no_of_child;
public:
    void input_cow() {
        input_mammel();
        cout << "Enter no of child: ";
        cin >> no_of_child;
    }
    void display() {
        cout << "size: " << size << endl;
        cout << "color: " << color << endl;
        cout << "type: " << type << endl;
        cout << "no of child: " << no_of_child << endl;
    }
};

int main() {
    Cow c;
    c.input_cow();
    cout << "\nCow Details:\n";
    c.display();
    return 0;
}
