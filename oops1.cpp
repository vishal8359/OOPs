#include<iostream>
using namespace std;

// Hero class can be used as #define<"file_name"> for another file.

class Hero{

    //properties - By default it all "data members" are private.
    public:
    int health; 
    string name;
    char level;

};

int main(){

    Hero army;

    army.health = 80;
    army.level = 'A';
    army.name = "Indian army";

   // cout << "Size : " << sizeof(Hero) << endl;

    cout << "Health is : " << army.health << endl;
    cout << "Name is : " << army.name << endl;
    cout << "Level is : " << army.level << endl;

    return 0;
}