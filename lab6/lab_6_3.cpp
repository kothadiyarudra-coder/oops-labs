#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    int product_id;
    string name;
    double price;

public:
    Product(int id = 0, string n = "", double p = 0.0) {
        product_id = id;
        name = n;
        price = p;
    }

    void display() const {
        cout << "\n product id : " << product_id << "\t product name : " << name << "\t price : " << price << endl;
    }

    friend int main();
};

int main() {
    Product products[5] = {
        Product(101, "laptop", 55000),
        Product(102, "smartphone", 25000),
        Product(103, "tablet", 30000),
        Product(104, "headphones", 5000),
        Product(105, "smartwatch", 12000)
    };

    Product* ap = products;

    double Product::*pptr = &Product::price;

    cout << "Prices of all products:\n";
    for (int i = 0; i < 5; i++) {
        cout << "Product " << (i+1) << ": " << (ap+i)->*pptr << endl;
    }

    for (int i = 0; i < 5; i++) {
        ap[i].display();
    }

    int max_index = 0;
    for (int i = 1; i < 5; i++) {
        if ((ap+i)->*pptr > (ap+max_index)->*pptr) {
            max_index = i;
        }
    }

    cout << "\nProduct with highest price:\n";
    (ap+max_index)->display();

    return 0;
}
