#include<iostream>
using namespace std;
int main(){
    int x;
    cout << "Enter the positve number";
    cin >> x;
    if (x>=0)
        if (x%2 == 0){ cout << "even\n";
                       cout << "wow"; 
        }
        else cout << "odd";
    else cout << "invalid";


}