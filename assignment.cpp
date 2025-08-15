#include<iostream>
#include <cstring>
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

    int getLevel(){
        return level;
    }

    void setLevel(int l){
        level = l;
    }

    //Defined constructor or default constructor.

    void print(){
        cout << "Health : " << this -> health << endl;
        cout << "Level : " << this -> level << endl;
    }
};

int main(){

    Hero S;
    S.setHealth(80);
    S.setLevel('A');
    S.print();    

    Hero R;
    R.setHealth(90);
    R.setLevel('B');
    R.print();

    cout << endl << "After : " << endl << endl;
    S = R;       //Assignment operator.

    S.print();
    R.print();

    return 0;
}