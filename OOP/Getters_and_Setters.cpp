#include <iostream>

using namespace std;

class GetandSet{
    int x;
    int y;

    public:
    int getx(){
        return x;
    }
    int gety(){
        return y;
    }
    void setx(int newx){
        x = newx;
    }
    void sety(int newy){
        y = newy;
    }

};

int main(){

    GetandSet gs;
    gs.setx(10);
    gs.sety(20);
    cout << "Value of X: " << gs.getx() << endl;
    cout << "Value of Y: " << gs.gety() << endl;
}