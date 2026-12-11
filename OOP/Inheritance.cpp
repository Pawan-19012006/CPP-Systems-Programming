#include <iostream>
#include <string>

using namespace std;

class Character{
    protected:
        string name;
        int health;
        int level;

    public:
    Character(string n, int h, int l) : name(n), health(h), level(l){}
    
    void const displayStats(){
        cout << "Name: " << name << ", " << "Health: " << health << ", " << "Level: " << level << endl;
    }

    void takeDamage(int damage){
        health = health - damage;
    }
};

class Warrior : public Character{
    int armor;

    public:

    Warrior(string n, int h, int l, int a) : Character(n,h,l), armor(a){};

    void heavyAttack(){
        cout << "Warrior performs heavy attack!!!" << endl;
    }

    void currhealth(){
        cout << "Warrior's current health: " << health << endl;
    }
};

class Mage : public Character{
    int mana;

    public:

    Mage(string s, int h, int l, int m) : Character(s, h, l), mana(m){};

    void castspell(){
        cout << "Mage casts a fireball!" << endl;
    }
};

int main(){
    Warrior w1("Arthas", 150, 10, 40);
    Mage m1("Merlin", 100, 15, 200);

    w1.displayStats();
    m1.displayStats();
    w1.heavyAttack();
    m1.castspell();
    w1.takeDamage(30);
    w1.currhealth();
}