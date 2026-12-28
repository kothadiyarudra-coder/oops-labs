#include<iostream>
#include<cstdlib>
using namespace std;

int main()
{
    cout << "enter size of an array";
    int size;
    cin >> size;
    //USE OF NEW AND DELETE TO ALLOCATE AND DEALLOCATE MEMORY FOR AN ARRAY OF INTEGERS
    int* arr = new int[size];
    cout << "enter elements of an array";
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
    int* arr2 = (int*)malloc(size * sizeof(int));
    cout << "enter elements of an array";
    for (int i = 0; i < size; i++)
    {
        cin >> arr2[i];
    }
    cout << "elements of the first array are:";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "elements of the second array are:";
    for (int i = 0; i < size; i++)
    {
        cout << arr2[i] << " ";
    }
    //DEALLOCATE MEMORY
    delete[] arr;
    free(arr2);
    return 0;
}