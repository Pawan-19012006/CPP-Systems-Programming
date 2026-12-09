#include <iostream>
#include <vector>

using namespace std;

int main(){
        class Points{
        public:
            int x;
            int y;
    };

    vector<Points> p = {{0,1},{0,2},{0,3},{0,4},{0,5}};

    for(int i = 0; i<5; i++){
        cout<< "(" << p.at(i).x << "," << p.at(i).y << ")" << endl;
    }
}