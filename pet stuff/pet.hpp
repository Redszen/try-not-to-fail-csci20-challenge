#include<iostream>
#include<string>

using std::string;
using std::cout;
using std::endl;
/* boundary:
- pets larger than 2100 metric tons
- pet eats more than 2100 metric tons / week
- name > 10 character
*/
class Pet {
private:
    int size; // weight in grams
    string name; // name = 10 characters
    int food; // kg food per week
    int age; // age in years
public:
    bool sameSizePet(Pet a, Pet b);
    bool sameNamePet(Pet a, Pet b);
    Pet();
    Pet(int s, int f, string n, int y);
};

class Dog : protected Pet{
    private:
    int barkVolume; // bark volume in decibels
    Pet a;
    public:
    void P();
    Dog();
    Dog(int s, int f, string n, int y, int b);
};

Dog::Dog(int s, int f, string n, int y, int b){
    a = Pet(s, f, n, y);
    BarkVolume = b;
}
Dog::Dog() {
    a = Pet();
    BarkVolume = 100;
}
Pet::Pet() { // default
    size = 0;
    food = 0;
    name = "";
    age = 0;
}

Pet::Pet(int s, int f, string n, int y) {
    size = s;
    food = f;
    name = n;
    age = y;
}