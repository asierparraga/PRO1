#include <iostream>
#include <cmath>
using namespace std;


    //* DEFINICIÓN DE PUNTO Y DISTANCIA DEL PROBLEMA P46254
    struct Punt {
        double x, y;
    };

    //pre:entran dos puntos en la función
    //pos: da como resultado la distancia euclidiana entre estos (módulo del vector que los une)
    double dist(const Punt& a, const Punt& b){
        double r, c, d;

        c = (b.x - a.x);
        d = (b.y - a.y);


        r = sqrt(pow(c,2.0)+pow(d,2.0));

        return r;
    };

    //* DEFINICIONES DE ESTE EJERCICIO
    void desplaca(Punt& p1, const Punt& p2){
        p1.x += p2.x;
        p1.y += p2.y;
    }

    struct Cercle {
        Punt centre;
        double radi;
    };
    
    void escala(Cercle& c, double esc){
        c.radi = c.radi * esc;
    }

    void desplaca(Cercle& c, const Punt& p){
        c.centre.x += p.x;
        c.centre.y += p.y;
    }

    bool es_interior(const Punt& p, const Cercle& c){
        if(c.radi > dist(p,c.centre)){
            return true;
        } else{
            return false;
        }
    }