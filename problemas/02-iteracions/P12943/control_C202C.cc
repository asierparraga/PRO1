#include <iostream>
using namespace std;

int main(){
    
    int n;
    int conta = 0;
    int contb = 0;
    int contc = 0;
    char answers;

    cin >> n;


    for(int i = 1; i <= n; i++){

        cin >> answers;

        if(answers == 'a'){

            conta += 1;

        } else if(answers == 'b'){

            contb += 1;

        } else if(answers == 'c'){

            contc += 1;
        } else{
            cout << "no" << endl;
        }

    }

    //*REVISION DEL CONTADOR MAS GRANDE
    if (conta > contb and conta > contc){

        cout << "majoria de a" << '\n' << conta <<  " repeticio(ns)" << endl;

    }else if(contb > conta and contb > contc){

        cout << "majoria de b" << '\n' << contb <<  " repeticio(ns)" << endl;

    }else if(contc > conta and contc > contb){

        cout << "majoria de c" << '\n' << contc <<  " repeticio(ns)" << endl;

    }

    //*CUANDO HAY ALGUN CONTADOR QUE ES IGUAL
    else if( conta == contb and contb == contc){

        cout << "majoria de a" << '\n' << conta <<  " repeticio(ns)" << endl;

    } else if(conta == contb and contc > conta){

        cout << "majoria de c" << '\n' << contc <<  " repeticio(ns)" << endl;
        
    } else if(conta == contb and contc < conta){

        cout << "majoria de a" << '\n' << conta <<  " repeticio(ns)" << endl;
        
    } else if(conta == contc and contb > conta){

        cout << "majoria de b" << '\n' << contb <<  " repeticio(ns)" << endl;

    } else if(conta == contc and contb < conta){

        cout << "majoria de a" << '\n' << conta <<  " repeticio(ns)" << endl;
        
    } else if(contb == contc and conta > contb){

        cout << "majoria de a" << '\n' << conta <<  " repeticio(ns)" << endl;
        
    } else if(contb == contc and conta < contb){

        cout << "majoria de b" << '\n' << contb <<  " repeticio(ns)" << endl;
    }
}