#include<iostream>
using namespace std;
int main(){
    int n,sum=0;
    cout << "Enter you number :";
    cin >> n;
    if (n>=0){
        while(n>0){
            sum += n%10;
            n = n/10;
            }
      cout << sum;        
    }
    else cout << "invalid number";

    return 0;
}