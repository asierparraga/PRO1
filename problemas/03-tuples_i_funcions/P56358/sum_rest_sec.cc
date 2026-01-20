#include <iostream>
using namespace std;

    struct Temps {
        int hora, minut, segon;
    };

    //pre: se introducen los valores de las respectivas partes de t
    //post: se modifica t para sumarle un segundo y restarle un segundo
    void un_segon(const Temps& t, Temps& t1, Temps& t2){
        t1.hora = t.hora;
        t1.minut = t.minut;
        t1.segon = t.segon;
        t2.hora = t.hora;
        t2.minut = t.minut;
        t2.segon = t.segon;


        //*SUMA DE UN SEGUNDO AL RELOJ
        t1.segon++;

        if(t1.segon == 60){
            t1.segon = 0;
            t1.minut++;
            
            if(t1.minut == 60){
                t1.minut = 0;
                t1.hora++;

                if(t1.hora == 24){
                    t1.hora = 0;
                }
            }
        }

        //*RESTA DE UN SEGUNDO AL RELOJ
        t2.segon--;

        if(t2.segon < 0){
            t2.segon = 59;
            t2.minut--;
            
            if(t2.minut < 0){
                t2.minut = 59;
                t2.hora--;

                if(t2.hora < 0){
                    t2.hora = 23;
                }
            }
        }
    }

    int main(){
        Temps t, sec_mas, sec_mens;

        while(cin >> t.hora >> t.minut >> t.segon){

            un_segon(t,sec_mas,sec_mens);

            cout << sec_mas.hora << ' ' << sec_mas.minut << ' ' << sec_mas.segon << endl;

            cout << sec_mens.hora << ' ' << sec_mens.minut << ' ' << sec_mens.segon << endl;    
        }
    }
