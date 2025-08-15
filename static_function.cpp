#include<iostream>
using namespace std;

class Hero {

    int health;

    public:
    // static member 
    static int timeToComplete;

    //static function
    static int random(){

        return timeToComplete;
    }
    
};

int Hero::timeToComplete = 5; 

int main(){

    cout << Hero::random() << endl;
    
}