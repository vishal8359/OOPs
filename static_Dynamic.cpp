#include<iostream>
using namespace std;

class Hero{

    private:
    int health;
    char level;

    public:
    int getHealth(){
        return health;
    }

    void setHealth(int h){
        health = h;
    }

    char getLevel(){
        return level;
    }

    void setLevel(char ch){
        level = ch;
    }
};

int main(){

    //static
    Hero a;
    a.setHealth(80);
    a.setLevel('A');

    cout << "Health is : " << a.getHealth() << endl;
    cout << "Level is : " << a.getLevel() << endl;

    //Dynamically
    Hero *b = new Hero;

    b->setHealth(70);
    b->setLevel('B');

    cout << "Health is : " << (*b).getHealth() << endl;
    cout << "Level is : " << (*b).getLevel() << endl;

    cout << "Health is : " << b->getHealth() << endl;
    cout << "Level is : " << b->getLevel() << endl;

}

