// Concatenació de vectors
// https://jutge.org/problems/P24301_ca
// P24301_ca:std:no_main:G++17
// Created on 11/23/2025, 6:33:16 PM by Asier Párraga Vicente

#include <iostream>
#include <vector>
using namespace std;


vector<int> concatenacio(const vector<int> & V1, const vector<int> & V2){
  int n1 = V1.size(), n2 = V2.size();

  vector <int> v_aux;

  for(int i = 0; i < n1; i++){ // llenamos el auxiliar con los valores de v1
    v_aux.push_back(V1[i]);
  }

  for(int i = 0; i < n2; i++){ // llenamos el auxiliar con los valores de v2
    v_aux.push_back(V2[i]);
  }

  return v_aux;

}


int main() {
  int n1;
  while (cin >> n1) {
    vector<int> V1(n1);
    for (int i = 0; i < n1; ++i) cin >> V1[i];
    int n2;
    cin >> n2;
    vector<int> V2(n2);
    for (int i = 0; i < n2; ++i) cin >> V2[i];
    vector<int> res = concatenacio(V1, V2);
    cout << res.size() << endl;
    for (int i = 0; i < (int)res.size(); ++i) cout << " " << res[i];
    cout << endl;
  }
  return 0;
}
