#include<iostream>
#include<vector>
#include<string>
using namespace std;
class book{
    private:
    int book_id;
    string title;
    string author;
    public:
    void input(){
        cout << "enter book ID: ";
        cin >> book_id;
        cout << "enter title: ";
        cin.ignore();
        getline(cin, title);
        cout << "enter author: ";
        getline(cin, author);
    }
    int get_book_id(){
        return book_id;
    }

    void display(){
        cout << "Book ID: " << book_id << endl;
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
    }
};

class library{
    private:
    vector<book> books;
    public:
    void add_book(){
        book new_book;
        new_book.input();
        books.push_back(new_book);
        cout << "book added successfully " << endl;
    }
    void remove_book(){
        int id;
        cout << "enter book ID to remove: ";
        cin >> id;
        for(int i = 0; i < (int)books.size(); i++){
            if(books[i].get_book_id() == id){
                books.erase(books.begin() + i);
                cout << "book removed successfully " << endl;
                return;
            }
        }
        cout << "book not found " << endl;
    }
    void display_books(){
        for(int i = 0; i < (int)books.size(); i++){
            books[i].display();
        }
    }


};

int main(){
    library obj;
    do{
        cout << "1. Add book" << endl;
        cout << "2. Remove book" << endl;
        cout << "3. Display books" << endl;
        cout << "4. Exit" << endl;
        int choice;
        cout << "enter your choice: ";
        cin >> choice;
        switch(choice){
            case 1:
                obj.add_book();
                break;
            case 2:
                obj.remove_book();
                break;
            case 3:
                obj.display_books();
                break;
            case 4:
                return 0;
            default:
                cout << "invalid choice" << endl;
        }
    }while(true);
    return 0;
}