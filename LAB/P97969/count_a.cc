/*
Write a program that reads a sequence of characters ended with a period and prints the number of letters ‘a’ in the sequence.

Input

Input consists of a sequence of characters ended in a period.

Output

Print the number of times that ‘a’ appears in the sequence.
*/

#include <iostream>
using namespace std;

int main(){

    char a;
    cin >> a;
    
    int count = 0;

    while (a != '.'){
        if (a == 'a'){
            ++count;
        }
            cin >> a;
    }
    cout << count << endl;
}