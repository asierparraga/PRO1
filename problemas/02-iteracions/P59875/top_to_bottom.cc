/*
Write a program that reads two numbers x and y, and prints all numbers between x and y (or between y and x), in decreasing order.

Input

Input consists of two integer numbers x and y.

Output

Print all integer numbers between x and y (or between y and x), in decreasing order.
*/
#include <iostream>
using namespace std;

int main(){
    int x,y;
    cin >> x >> y;


    if(x > y){
        for(int i = x; i >= y; --i){

        cout << i << endl;
        }

    } else if(x < y){
        for(int i = y; i >= x; --i){

        cout << i << endl;
        }
        
    } else if (x == y){
        cout << x << endl;
    }
}