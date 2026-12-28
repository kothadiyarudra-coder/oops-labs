#include<iostream>
using namespace std;
class series{
    private:
    int n;
    public:
    void input(){
        cout << "enter a number"<<endl;
        cin >> n;
    }
    int calculation(){
        int sum = 0;
        for(int i = 0;i <= n;i++){
            sum += i;
        }
        return sum;
    }
    void display(){
        for(int i = 1; i <= n; i++){
            cout << i << " ";
        }
        cout << "\n sum of these natural numbers are " << calculation();
    }
};

int main(){
    series obj;
    obj.input();
    obj.display();
    return 0;
}