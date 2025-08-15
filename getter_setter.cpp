#include<iostream>
using namespace std;

class Hero {

    // properties.
    private:
    int health;

    public:
    char level;

    //making of getter function.
    int getHealth(){
        return health;
    }

    //making of setter function.
    void setHealth(int h){
        health = h;
    }

};


int main(){
     
    Hero army;
    // (private) : use of getter function.
    cout << "Health is : " << army.getHealth() << endl;        // garbage value.

    // (private) : use of setter function.
    army.setHealth(80);
    cout << "Health is : " << army.getHealth() << endl;

    // public.
    army.level = 'A';
    cout << "level is : " << army.level << endl;

    return 0;
}