#include <iostream>
#include <string>

using namespace std;

class Student{
    int rollNumber;
    int age;
    string name;

    public:
    Student(int r, int a, string n) : rollNumber(r), age(a), name(n){}

    void display(){
        cout << "Roll No: " << rollNumber << ", " << "Name: " << name << ", " << "Age: " << age << endl;
    }

    void updateAge(int newage){
        this->age = newage;
    }
};

int main(){
    Student s1(1, 20, "Pawan");
    Student s2(2, 21, "Kabilan");

    s1.display();
    s2.display();

    s1.updateAge(22);

    s1.display();
}