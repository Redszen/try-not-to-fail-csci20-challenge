#include <iostream> 

using std::cout;
using std::endl;


/*
goal:  build the pet category
define the pet class
*/
//we assume a medium sized dog
class Pet {
public:
 Pet();
Pet(int l, int s, char c);

int bigger(class Pet a, class Pet b);
//if pet is nigger, 1, else 0.
private:
//inside private class goes those variables holding comparable information
int leg_length;
int size;
char color;

};

Pet::Pet() {
    leg_length = 0;
    size = 0;
    color = 'b';
}

Pet::Pet(int l, int s, char c) {
    leg_length = l;
    size = s;
    color = c;
}

int Pet::bigger(Pet a, Pet b) {
if (a.size > b.size) {
return 1;
}
else{
    return 0;
}
}
int main() {
    class Pet lab(4, 20, 'b');
    class Pet lab1(5, 25, 'y');
    cout << "lab is bigger than lab1" << lab.bigger(lab, lab1) << endl;
    cout << "Hello World!" << endl;
    return 0;
}