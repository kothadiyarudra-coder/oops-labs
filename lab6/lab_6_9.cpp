#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    int book_id;
    string title;
    double price;

public:
    Book(int id = 0, string t = "", double p = 0.0) {
        book_id = id;
        title = t;
        price = p;
        cout << "parametrized constructor for book " << id << ":" << endl;
    }

    void display() const {
        cout << "\n book id : " << book_id << "\t book title : " << title << "\t price : " << price << endl;
    }
    ~Book() {
        cout << "destructor for book " << title << ":" << endl;
    }
};

int main() {
    Book*books = new Book[5]{
        Book(101, "hanuman the legend", 550),
        Book(102, "ramcharit manas", 250),
        Book(103, "shreemad bhagvat", 300),
        Book(104, "ramayana", 500),
        Book(105, "mahabharat", 1200)
    };
    for (int i = 0; i < 5; i++) {
        books[i].display();
    }
    cout << "\narray will now go out of scope." << endl;
    delete[] books;
    return 0;
}
