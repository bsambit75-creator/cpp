#include<iostream>
using namespace std;
int main(){
    string str;
    int i = 0;
    int vowel_count = 0;
    int consonant_count = 0;
    cout << "Enter your string :";
    cin >> str;
    while (str[i] != '\0'){
        if ( str [i] == 'a' || str [i] == 'e' || str [i] == 'i' ||str [i] == 'o' ||str [i] == 'u' ){
            vowel_count ++;
        }
            else{
                consonant_count++;
            }
        i++;    
        }
    cout << "vowel count :"<< vowel_count << endl;
    cout << "consonant count :"<< consonant_count << endl;
    return 0;
}