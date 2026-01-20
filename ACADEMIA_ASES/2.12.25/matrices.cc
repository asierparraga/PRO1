//* DECLARACIÓN DE UNA MATRIZ
    vector<vector<tipo>> nombre(f, vector<tipo> c); //siendo f el numero de filas (de arriba a abajo {vertical}) y c el numero de columnas (de derecha a izquierda {horizontal})

//* PARA ACCEDER A LOS INDICES DE LA MATRIZ
    nombre[f][c];

//* PARA SACAR POR PANTALLA (recorriendo de izquierda a derecha por columnas)
    for(int i = 0; i < f; i++){ //! BUCLE EXTERNO PARA RECORRER COLUMNAS

        for(int j = 0; j < c; j++){ //! BUCLE INTERNO PARA ESCRIBIR LAS COLUMNAS ENTERAS

            cout << ' ' << mat[i][j]; 
        }
        cout << endl;
    }

//* PARA SABER EL TAMAÑO DE UNA MATRIZ NO CUADRADA
nombre.[n].size(); //! numero de columnas de una fila 'n' concreta
nombre.size(); //! numero de filas

//* PARA SABER EL TAMAÑO DE UNA MATRIZ NO CUADRADA
nombre.size(); //todo))) esto es el numero de filas, pero se corresponde al numero de columnas, ya que es cuadrada