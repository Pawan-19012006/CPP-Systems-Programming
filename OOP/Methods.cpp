#include <iostream>
#include <vector>

using namespace std;

class Point{
        public:
        int x;
        int y;

        void print() const{
            cout << '(' << x << ", " << y << ')' << endl;
        }
    };

int main(){
    vector<Point> points = {{0,1},{0,2},{0,3},{0,4},{0,5}};
    for(const auto& num : points){
        num.print();
    }
}