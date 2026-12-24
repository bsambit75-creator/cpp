#include<iostream>
using namespace std;

int length(string str){
    int count = 0;
    while (str[count]!= '\0'){
        count ++;
    }
    return count;
}

int main(){
    string str;
    
    cout << "Enter the string :";
    cin >> str;
    string original_string = str;
    int count = length (str);
    int i = 0;
    int j = count - 1;
    while (i < j){
        char temp = str[i];
        str [i] = str [j];
        str[j] = temp;
        i++;
        j--;
    }
    string new_string = str;
    if(original_string.compare(new_string)==0){
        cout << "The word is a pallindrome";
    }
        else {
            cout << "The given string is not a pallindrome";
        }
    
    return 0;
    }    

