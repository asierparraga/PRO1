#include <iostream>
#include <cmath>
using namespace std;



double arearect(double a, double b){
    double rectangle_area = a*b;
    return rectangle_area;
}

double areacircle(double radius){
    double circle_area = M_PI * pow(radius, 2);
    return circle_area;
}


int main(){
    //! PARA LA PRECISIÓN DE LOS DECIMALES
    cout.setf(ios::fixed);
    cout.precision(6);

    //* INICIALIZACIÓN DE LAS VARIABLES
    int n;

    //! ESTRUCTURA DEPENDIENDO DE CUANTOS VALORES SE QUIERAN INTRODUCIR
    cin >> n;

    for(int i= 1; i<= n; i++){
        string s;
        cin >> s;
        if(s == "rectangle"){
            double a,b;
            cin >> a >> b;
            
            cout << arearect(a,b) << endl;

        } else {
            double r;
            cin >> r;

            cout << areacircle(r) << endl;
        }
    }
}
