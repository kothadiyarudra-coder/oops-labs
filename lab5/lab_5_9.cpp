#include<iostream>
using namespace std;
const int MAX = 50;

void read_matrix(int matrix[MAX][MAX], int m, int n){
    cout << "enter elements of the matrix:" << endl;
    for(int i = 0; i < m; i++){
        for(int j = 0; n > j; j++){
            cin >> matrix[i][j];
        }
    }
}
void display_matrix(int matrix[MAX][MAX], int m, int n){
    cout << "matrix is:" << endl;
    for(int i = 0; i < m; i++){
        for(int j = 0; n > j; j++){
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}
int main(){
    int m, n;
    int matrix[MAX][MAX];

    cout << "enter number of rows columns";
    cin >> m >> n;
    read_matrix(matrix,m,n);
    display_matrix(matrix,m,n);
    return 0;
}