#include<iostream>
#include<cstring>
using namespace std;

class Hero{

    int health;

    public:
    
    char level;
    char *name;

    //ONLY DEFAULT CONSTRUCTOR.

    Hero (){

        name = new char[100];
    }
    
    void print(){

        cout << endl;
        cout << "Name : " << this -> name << ",";
        cout << "Health : " << this -> health << ",";
        cout << "Level : " << this -> level << endl;
        cout << endl;
    }

    char getLevel(){
        return level;
    }
    int getHealth(){
        return health;
    }

    void setLevel(char l){
        level = l;
    }
    void setHealth(int h){
        health = h;
    }
    void setName(char name[]){
        strcpy(this->name, name);
    }

};

int main(){

    Hero a;
    char name[8] = "Vasudev";
    a.setName(name);
    a.setHealth(100);
    a.setLevel('A');

    a.print();

    // Default copy constructor is used here.
    Hero b(a);
    b.print();

    a.name[0] = 'v';
    a.print();
    b.print();

    return 0;

}