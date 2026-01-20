/*
Write a program that adds one second to a clock time, given its hours, minutes and seconds.

Input

Input consists of three natural numbers h, m and s that represent a clock time, that is, such that h<24, m<60 and s<60.

Output

Print the new clock time defined by h, m and s plus one second in the format “HH:MM:SS”.
*/

#include <iostream>
using namespace std;

int main(){
    
    int h,m,s;

    cin >> h >> m >> s;

    s++;

    //AJUSTAR VALORES EN CASO DE LLEGAR A 60 (seg.,min., h.)
    if(s == 60){
        s = 0;
        m++;

        if(m == 60){
            m = 0;
            h++;

            if(h == 24){
                h = 0;
            }
        }
    }

    //CASOS "EXCEPCIONALES" (MENOR A 10)

    if(h < 10){
        cout << '0';
    }
    cout << h << ':';

    if(m < 10){
        cout << '0';
    }
    cout << m << ':';

    if(s < 10){
        cout << '0';
    }
    cout << s << endl;

}