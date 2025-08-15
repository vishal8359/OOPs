#include<iostream>
using namespace std;

class Hero {

    int health;

    public:

    static int timeToComplete;

    int getHealth(){
        return health;
    }

    void setHealth(int h){
        health = h;
    }
    
};

int Hero::timeToComplete = 5; 

int main(){

    cout << Hero::timeToComplete << endl;

    // not recommended as we are creating object instead we does not to make objects for accessing static members.
    Hero a;
    cout << a.timeToComplete << endl;
}