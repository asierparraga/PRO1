// CSV Line Split
// https://jutge.org/problems/S21630_ca
// S21630_ca:std:no_main:G++17
// Created on 1/12/2026, 7:11:58 PM by Asier Párraga Vicente

#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

vector<string> csv_line_split(string line, char sep){
	int n = line.length();
	vector<string> csv;

	string s;
	bool open = false;

	for(int i = 0; i < n; i++){
		char c = line[i];
		
		if(c == '"'){ // si encontramos unas comillas, invertimos el 'detector de comillas'

			open = !open;

		} else if(c == sep && !open){ //solo entraremos si el carácter es un separador y no estamos entre comillas
			//ponemos todo lo que tenga s
			csv.push_back(s);
			s = ""; //reiniciamos s
		} else{
			//aunque estemos entre comillas o fuera de ellas, solo queremos añadir caracteres cumpliendo las condiciones de cada zona (separadores fuera y dentro de comillas)
			s.push_back(c);
		}
	}

	csv.push_back(s);

	return csv;
}

// void show_cells(const vector<string>& cells) {
// 	cout << '[';
// 	if (!cells.empty()) {
// 		cout << '"' << cells[0] << '"';
// 		for (int i = 1; i < int(cells.size()); i++) {
// 			cout << ", " << '"' << cells[i] << '"';
// 		}
// 	}
// 	cout << ']' << endl;
// }

// int main() {
// 	string line1, line2;
// 	while (getline(cin, line1) && getline(cin, line2)) {
// 		assert(line1.size() == 1);
// 		show_cells(csv_line_split(line2, line1[0]));
// 	}
//     return 0;
// }