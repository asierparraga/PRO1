#include <iostream>
using namespace std;


/**
* pre c1, c2, c3 en {A, 2, 3, ..., 8, 9, 0, J, Q, K}
* post Retorna "Trio d'Asos!", "Trio", "Parella", o 
*       "Totes les cartes diferents" segons c1, c2 i c3.
*/
string poker_hand(char c1, char c2, char c3){
    if((c1 == c2) and (c1 == c3) and (c2 == c3) and (c1 == 'A') and (c2 == 'A') and (c3 == 'A')){
        return "Trio d'Asos!";
    } else if((c1 == c2) and (c1 == c3) and (c2 == c3)){
        return "Trio";
    } else if((c1 == c2) or (c1 == c3) or (c2 == c3)){
        return "Parella";
    } else{
        return "Totes les cartes diferents";
    }
}