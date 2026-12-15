#include<iostream>

using std::cout;
using std::endl;

class Nat_arith {
private:
    int left;
    int right;
    int answer;
public:
    Nat_arith();
    Nat_arith(int, int);
    int add(int, int);
    void addition(); { answer = add(left, right); 
                            return ;  }
};

class Z_arith : public Nat_arith {
private:
int z_left;
int z_right;
int z_answer;
public:
    Z_arith();
    Z_arith(int, int);
    void Z_addition(); { z_answer = add(z_left, z_right); 
                            return ; }

    int sub(int, int);
    void Z_subtraction(); { z_answer = sub(z_left, z_right); 
                    return ; }
};
Nat_arith::Nat_arith() {
    left = 1;
    right = 1;
    answer = 1;
}

Nat_arith::Nat_arith(int l, int r) {
    // must assure that l and r are natural
    if ( (l > 0) && (r > 0) ) {
        left = l;
        right = r;
        answer = 1;
    } else {
        left = 1;
        right = 1;
        answer = 1;
    }
}