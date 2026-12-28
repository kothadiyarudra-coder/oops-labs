#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    // malloc
    int* ptr1 = (int*) malloc(sizeof(int));
    *ptr1 = 10;
    cout << "value at ptr1: " << *ptr1 << endl;

    // new
    int* ptr2 = new int;
    *ptr2 = 20;
    cout << "value at ptr2: " << *ptr2 << endl;

    // to NULL
    int* ptr3 = NULL;

    // Free memory
    free(ptr1);
    delete ptr2;

    cout << "memory freed successfully." << endl;
    return 0;
}
