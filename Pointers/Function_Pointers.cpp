#include <iostream>

using namespace std;

int sum(int a, int b){
    return a + b;
}
int main(){
    int (*p)(int, int);
    p = &sum;
    int c = p(5,10);
    cout << &p << endl;
    cout << c << endl;
}