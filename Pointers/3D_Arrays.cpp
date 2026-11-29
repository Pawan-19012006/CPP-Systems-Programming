#include <iostream>

using namespace std;

int main(){
    int C[3][2][2] = {{{1,2},{3,4}},{{5,6},{7,8}},{{9,10},{11,12}}};

    //returning the starting address of the array
    cout << C << endl; //start point of array address, ie the whole array start
    cout << C[0] << endl; // Row 0 of first 2d matrix address, ie {{{1,2},{3,4}},{{5,6},{7,8}}}
    cout << &C[0][0][0] << endl; // first element address, ie, 1
    cout << C[0][0] << endl; // first 2d matrix start address, ie,{{1,2},{3,4}}}
    cout << C[0][0]+0 << endl; // get the address of the element in the 0th 2d matrix, 0th row of the 2d matrix, 0th element of the 2d matrix

    cout << C[0][0][0] << endl; //access value at exact index position from the array
    cout << *(C[0][0]+0) << endl; //access the value present at 0th 2d matrix 
}