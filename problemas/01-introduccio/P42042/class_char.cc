/*
Write a program that reads a letter, and that tells if it is an uppercase letter or a lowercase letter, and that also tells if it is a vowel or a consonant. Here, assume that the vowels are ‘a’, ‘e’, ‘i’, ‘o’ and ‘u’, and their corresponding uppercase letters.

Input

Input consists of a letter.

Output

Tell if the letter is uppercase or lowercase, and also tell if it is a vowel or a consonant. Follow the format of the examples.
*/


#include <iostream>
using namespace std;

int main(){

    char c;

    cin >> c;

    if(c == 'A' or c == 'E' or c == 'I' or c == 'O' or c == 'U'){

        cout << "uppercase" << "\n" << "vowel" << endl;

    } else if(c >= 'A' and c <= 'Z' and c != 'A' and c != 'E' and c != 'I' and c != 'O' and c != 'U'){

        cout << "uppercase" << "\n" << "consonant" << endl;

    } else if(c == 'a' or c == 'e' or c == 'i' or c == 'o' or c == 'u'){

        cout << "lowercase" << "\n" << "vowel" << endl;

    } else if(c >= 'a' and c <= 'z' and c != 'a' and c != 'e' and c != 'i' and c != 'o' and c != 'u'){

        cout << "lowercase" << "\n" << "consonant" << endl;
    }
}