#include <iostream>

using namespace std;

int main(){
    int a; //normal variable stored in stack
    int *p; //pointer variable stored in stack
    p = new int; //new is the keyword used to allocate memory in the heap for the variable to be stored there
    *p = 10; //allocating the value to the pointer which will be stored directly in the heap now and not in the stack, only the address of the variable stored in heap will be stored in the stack
    cout << "Address of a in stack: " << &a << endl;
    cout << "Address of p in stack: " << &p << endl;
    cout << "Address of the variable stored in heap, present in the pointer p: " << p << endl;
    cout << "Value of the variable stored in heap, pointed by the pointer: " << *p << endl;
    delete p;

    //Array memory allocation
    p = new int[20]; //allocating memory for 20 integers
    cout << "\nArray Heap Address: " << p << endl;
    delete[] p;
    return 0;
}