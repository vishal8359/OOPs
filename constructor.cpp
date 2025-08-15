#include<iostream>
using namespace std;

class Hero {

    int health;
    char level;

    public:
    int getHealth(){
        return health;
    }

    void setHealth(int h){
        health = h;
    }

    //Defined constructor or default constructor.
    
    Hero(){
        cout << "Constructor Called." << endl;
    }

    // parameterised constructor  

    Hero(int health, char level){
        this -> health = health;
        this -> level = level;
    }

    //Making copy constructor.

    Hero(Hero &temp){
        
        cout << "Copy constructor." << endl;
        this -> health = temp.health;
        this -> level = temp.level;

    };

    void print(){
        cout << "Health : " << this -> health << endl;
        cout << "Level : " << this -> level << endl;
    }
};

int main(){

    Hero S(90,'A');
    S.print();    

    // Copy constructor.
    Hero R(S);
    R.print();
}
