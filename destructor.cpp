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

    // Defined constructor or default constructor.
    // Called for both static and dynamic allocation of memory.
    Hero(){
        cout << "Constructor Called." << endl;
    }

    // Called only for static memory allocation.
    ~Hero(){
        cout << "Destructor called" << endl;
    }
    
};

int main(){

    Hero a;

    Hero *b = new Hero();
    delete b;
}