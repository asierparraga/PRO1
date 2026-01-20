#include <iostream>
#include <vector>
#include <algorithm> //! NECESARIO PARA USAR EL ALGORITMO sort()
using namespace std;

    //pre: ----
    //post: retorna true cuando o bien s1 es mas corto que s2 o bien s1 y s2 tienen la misma longitud pero s1, lexicograficamente, va antes que s2

    bool cmp(const string& s1, const string& s2){
        
        int n = s1.length();
        int m = s2.length();

        if(n == m) return s1 < s2;
        else n < m;
    }