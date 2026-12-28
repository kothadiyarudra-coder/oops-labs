#include <iostream>
using namespace std;

class Product {
    int product_id;
    string name;
    int quantity;
    float price;

public:
    void input() {
        cout << "Enter product id: ";
        cin >> product_id;
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter quantity: ";
        cin >> quantity;
        cout << "Enter price: ";
        cin >> price;
    }

    float total_cost() {
        return quantity * price;
    }

    void display() {
        cout << "Product ID: " << product_id << endl;
        cout << "Name: " << name << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Price: " << price << endl;
        cout << "Total Cost: " << total_cost() << endl;
    }
};

int main() {
    Product p;

    p.input();
    p.display();

    return 0;
}