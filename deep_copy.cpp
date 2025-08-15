#include<iostream>
#include<cstring>
using namespace std;

class Hero{

    int health;

    public:
    
    char level;
    char *name;

    //ONLY DEFAULT CONSTRUCTOR.
    Hero() {
        cout << "Simple constructor called" << endl;
        name = new char[100];
    }

    // copy constructor.

    Hero (Hero &temp){

        char *ch = new char[strlen(temp.name) + 1];
        strcpy (ch, temp.name);
        this -> name = ch;

        this -> health = temp.health;
        this -> level = temp.level;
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

    Hero hero1;

    hero1.setHealth(100);
    hero1.setLevel('A');
    char name[8] = "Vasudev";
    hero1.setName(name);

    hero1.print();

    Hero hero2(hero1);
    hero2.print();

    hero1.name[0] = 'v';
    hero1.print();
    hero2.print();

    return 0;

}