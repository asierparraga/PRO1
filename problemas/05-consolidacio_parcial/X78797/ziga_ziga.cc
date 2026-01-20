#include <iostream>
using namespace std;

int main(){
    int height, width;

    while(cin >> height >> width){
        int w = (width/2), h = (height/2)-1;

        for(int i = 0; i < height; i++){
            if(i%h < (h/2)){
                for(int k = 0; k < (i%w); k++) cout << "*";
                for(int l = 0; l < w; l++) cout << "#";
                for(int n = 0; n < w - (i%w); n++) cout << "*";
            }
            else{
                for(int k = 0; k < w - (i%w); k++) cout << "*";
                for(int l = 0; l < w; l++) cout << "#";
                for(int n = 0; n < (i%w); n++) cout << "*";
            }
            cout << endl;
        }
    }
}


