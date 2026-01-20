#include <iostream>
using namespace std;

struct Racional{
    int num, den;
};

//pre: recibe el numerador y el denominador de un racional
//post: da el MCD del mismo racional
int MCD(int x, int y){

    while(y != 0){
        int aux = x;
        x = y;
        y = aux % y;
    }

    return x;
}

//pre: recibe un numero real
//post: devuelve el numero real en valor absoluto, si originalmente era negativo
int abs(int x){
    if(x < 0){
        return -x;
    }
    return x;
}

Racional racionalizar(int a, int b){
    

    int mcdr= MCD(a,b);
    a /= mcdr;
    b /= mcdr;

    Racional j;
        j.num = a;
        j.den = b;

        if(j.den < 0){
            j.den = -j.den;
            j.num = -j.num;
        }

        if(j.num == 0){
            j.den = 1;
        }

        return j;

}

Racional suma(Racional &r1, Racional &r2){
    int numsum = (r1.num * r2.den)+(r1.den * r2.num);
    int densum = r1.den * r2.den;

    return racionalizar(numsum,densum);
}

Racional resta(Racional &r1, Racional &r2){
    int numrest = (r1.num * r2.den)-(r1.den * r2.num);
    int denrest = r1.den * r2.den;

    return racionalizar(numrest,denrest);

}

Racional multiplicacion(Racional&r1, Racional&r2){
    int nummult = r1.num * r2.num;
    int denmult = r1.den * r2.den;

    return racionalizar(nummult,denmult);
}

Racional division(Racional&r1, Racional&r2){

    int numdiv = r1.num * r2.den;
    int dendiv = r1.den * r2.num;
    
    return racionalizar(numdiv,dendiv);
}


int main(){
    string s;
    int or1, or2;

    cin >> or1 >> or2;

    Racional r = racionalizar(or1, or2);

    if(r.den == 1){
        cout << r.num << endl;
    } else{
        cout << r.num << '/' << r.den << endl;
    }

    int val1,val2;

    while(cin >> s >> val1 >> val2){
        Racional p;
            p.num = val1;
            p.den = val2;
        
        Racional resultat;


        if(s == "suma"){
            resultat = suma(r, p);

            if(resultat.den == 1){
                cout << resultat.num << endl;
            } else{
                cout << resultat.num << '/' << resultat.den << endl;
            }

            r = resultat;

        } else if(s == "resta"){
            resultat = resta(r, p);

            if(resultat.den == 1){
                cout << resultat.num << endl;
            } else{
                cout << resultat.num << '/' << resultat.den << endl;
            }
            
            r = resultat;

        } else if(s == "multiplica"){
            resultat = multiplicacion(r, p);

            if(resultat.den == 1){
                cout << resultat.num << endl;
            } else{
                cout << resultat.num << '/' << resultat.den << endl;
            }

            r = resultat;

        } else if(s == "divideix"){
            resultat = division(r, p);

            if(resultat.den == 1){
                cout << resultat.num << endl;
            } else{
                cout << resultat.num << '/' << resultat.den << endl;
            }


            r = resultat;

        }
    }
}