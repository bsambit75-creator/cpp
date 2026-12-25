#include<iostream>
using namespace std;

int main(){
    string str;
    int i = 0;
    int vowel_count = 0;
    int consonant_count = 0;

    cout << "Enter your string: ";
    getline(cin, str);

    while (str[i] != '\0'){

        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' ||
            str[i] == 'o' || str[i] == 'u' ||
            str[i] == 'A' || str[i] == 'E' || str[i] == 'I' ||
            str[i] == 'O' || str[i] == 'U'){

            vowel_count++;
        }

        else if ((str[i] >= 'a' && str[i] <= 'z') ||
                 (str[i] >= 'A' && str[i] <= 'Z')){

            consonant_count++;
        }

        i++;
    }

    cout << "Vowel count: " << vowel_count << endl;
    cout << "Consonant count: " << consonant_count << endl;

    return 0;
}