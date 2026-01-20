// Salta, salta
// https://jutge.org/problems/P77227_ca
// P77227_ca:std:no_main:G++17
// Created on 12/19/2025, 1:11:25 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;


// string sortida(int p, vector<int>& v){
//   vector<bool>pos_vis(v.size(),false);

//   if(){
//     if((p + v[p]) < 0){ //condicion para no salir por la izquierda, desde un inicio

//       return "esquerra";

//     } else if(v.size() < (p + v[p])){ //condicion para no salir por la derecha, desde un inicio

//       return "dreta";

//     }else{
      
//     }
//   }
//   } else{
// }
string sortida(int p, vector<int>& v){
  int n = v.size();
  int p0;

  while((v[p] != 0) && (0 <= p + v[p]) && (p+v[p] < n)){ //mientras no haya pasado por esta posición y no haya salido por ninguno de los 2 limites sigo ejecutando
    p0 = p;
    p = p + v[p];

    v[p0] = 0;
  }
  
  if(v[p] == 0) return "mai";
  if(0 > p + v[p]) return "esquerra";
  if(p+v[p] > n)return "dreta";


}


int main() {
  int p, n;
  while (cin >> p >> n) {
    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];
    cout << sortida(p, v) << endl;
  }
  return 0;
}
