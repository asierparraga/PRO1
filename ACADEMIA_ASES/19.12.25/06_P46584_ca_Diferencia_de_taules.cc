// Diferència de taules
// https://jutge.org/problems/P46584_ca
// P46584_ca:std:no_main:G++17
// Created on 12/19/2025, 12:16:53 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;


vector<double> diferencia(const vector<double> & V1, const vector<double> & V2){
  vector<double> Vaux;
  
  int i = 0, j = 0, lim1 = V1.size() - 1, lim2 = V2.size() - 1;

  while(i <= lim1 && j <= lim2){

    if(V1[i] < V2[j]){ //ME APROVECHO DE QUE ESTÁ ORDENADO PARA HACER ESTA CONDICIÓN
      Vaux.push_back(V1[i]);
      i++;
    }
    else if(V1[i] > V2[j]){ //ME APROVECHO DE QUE ESTÁ ORDENADO PARA HACER ESTA CONDICIÓN
      j++;
    }
    else i++;

  }

  if(V1[i] > Vaux[Vaux.size()-1]){ // si quedan elementos por recorrer de v1, quiere decir que no los comparte con v2, por lo que debemos añadirlos
    for(int p = i; p < lim1 + 1; p++){
      Vaux.push_back(V1[p]);
    }
  }

  return Vaux;
}


int main() {
  cout.setf(ios::fixed, ios::floatfield);
  cout.precision(4);
  
  int n1;
  while (cin >> n1) {
    vector<double> V1(n1);
    for (int i = 0; i < n1; ++i) cin >> V1[i];
    int n2;
    cin >> n2;
    vector<double> V2(n2);
    for (int i = 0; i < n2; ++i) cin >> V2[i];

    vector<double> res = diferencia(V1, V2);

    int n3 = res.size();
    cout << n3 << endl;
    for (int i = 0; i < n3; ++i) cout << " " << res[i];
    cout << endl << endl;

    for (int r = 0; r < 200; ++r) {
      vector<double> res2 = diferencia(V1, V2);
      if (res2 != res) cout << "Resultats diferents amb la mateixa entrada!" << endl;
    }
  }
  return 0;
}
