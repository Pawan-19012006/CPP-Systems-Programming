#include <iostream>

using namespace std;

void print(int (*C)[2][3]){
    for(int i = 0; i<3; i++){
        cout << C[0][0][i] << endl;
    }
    for(int i = 0; i<3; i++){
        cout << C[0][1][i] << endl;
    }
    for(int i = 0; i<3; i++){
        cout << C[1][0][i] << endl;
    }
    for(int i = 0; i<3; i++){
        cout << C[1][1][i] << endl;
    }
}

int main(){
    int C[2][2][3] = {{{1,2,3},{4,5,6}},{{7,8,9},{10,11,12}}};
    print(C);
}