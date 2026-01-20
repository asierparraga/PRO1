/*
Write a program that converts to seconds a given amount of years, days, hours, minutes and seconds.

Input

The input consists of five natural numbers that represent the years, days, hours, minutes and seconds, respectively.

Output

Write the total number of seconds represented by the input.

Observation

You may assume all the years have 365 days.
*/

#include <iostream>
using namespace std;

int main(){

    int y,d,h,m,s;
    cin >> y >> d >> h >> m >> s;

    cout << y * 365 * 24 * 3600 + d * 24 * 3600 + h * 3600 + m * 60 + s << endl;

}