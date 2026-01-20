
void swap(vector<int>&v, int i, int k){ //! swap manual por si al profe not funy funy
    int aux = v[k];
    v[k] = v[i];
    v[i] = aux;

}

void pos_max(const vector<int>&v, int pos){
    int resultado = pos;

    for(int i = pos; i >= 0; i--){
        if(v[i] > v[pos]) resultado = i;
    }

    return resultado;
}

//! SELECTION SORT DE MANERA ITERATIVA
void selection_sort(vector<int>&v){
    for(int i = v.size() - 1; i >= 0; i--){
        int pos = pos_max(v, i);
        swap(v, pos, i);
    }
}

//! SELECTION SORT DE MANERA RECURSIVA
void selection_sort(vector<int>&v, int m){
    if(m > 0){
        int pos = pos_max(v, m);
        swap(v, pos, m);

        selection_sort(v, m-1);
    }
}



int main(){
    vector<int>v;
    int n = v.size();

    selection_sort(v, n-1); //* llamada a la recursiva
}