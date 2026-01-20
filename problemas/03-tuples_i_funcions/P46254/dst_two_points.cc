/*
Using the definition
    struct Point {
        double x, y;
    };

write a function
    double dist(const Point& a, const Point& b);

that returns the euclidean distance between two points a and b.

Observation You only need to submit the required classes; your main program will be ignored. Strictly obey the type definitions of the statement. 
*/

#include <iostream>
#include <cmath>
using namespace std;


    struct Point {
        double x, y;
    };

    //pre:entran dos puntos en la función
    //pos: da como resultado la distancia euclidiana entre estos (módulo del vector que los une)
    double dist(const Point& a, const Point& b){
        double r, c, d;

        c = (b.x - a.x);
        d = (b.y - a.y);


        r = sqrt(pow(c,2.0)+pow(d,2.0));

        return r;
    };


int main(){

    Point a, b;

    cin >> a.x >> a.y >> b.x >> b.y;

    double resultado = dist(a, b);

    cout << resultado << endl;

}