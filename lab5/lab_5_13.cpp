#include<iostream>
using namespace std;
void tower_of_hanoi(int n, int from_rod, int to_rod, int aux_rod){
    if(n==1){
        cout << "move disk 1 from rod " << from_rod << "to rod " << to_rod << endl;
        return;
    }
    tower_of_hanoi(n - 1, from_rod, aux_rod, to_rod);
    cout << "move disk " << n << " from rod " << from_rod << " to rod " << to_rod << endl;
    tower_of_hanoi(n - 1, aux_rod, to_rod, from_rod);
}

int main(){
    int n = 3;
    tower_of_hanoi(n,1,3,2);
    return 0;
}