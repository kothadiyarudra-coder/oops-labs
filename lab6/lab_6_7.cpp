#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    int product_id;
    string name;
    double price;

public:
    Product(int id, string n, double p) {
        product_id = id;
        name = n;
        price = p;
        cout << "parametrized constructor for product " << id << ":" << endl;
    }

    void display() const {
        cout << "\n product id : " << product_id << "\t product name : " << name << "\t price : " << price << endl;
    }
    ~Product() {
        cout << "destructor for product " << product_id << ":" << endl;
    }
};

int main() {
    Product products[5] = {
        Product(101, "laptop", 55000),
        Product(102, "smartphone", 25000),
        Product(103, "tablet", 30000),
        Product(104, "headphones", 5000),
        Product(105, "smartwatch", 12000)
    };

    for (int i = 0; i < 5; i++) {
        products[i].display();
    }
    cout << "\narray will now go out of scope." << endl;
    return 0;
}
