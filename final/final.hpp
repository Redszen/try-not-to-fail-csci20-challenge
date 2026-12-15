#include<iostream>

using std::cout;
using std::endl;

class Nat {
private:
    int left;
    int right;
    int answer;
public:
    Nat();
    Nat(int, int);
    int add(int, int);
    void addition() { answer = add(left, right);
                      return ; }
};

class INT : public Nat {
private:
    int INT_left;
    int INT_right;
    int INT_answer;
public:
    INT();
    INT(int, int);
    int sub(int, int);
    void INT_subtraction() { INT_answer = sub(INT_left, INT_right);
                           return ;}
};

INT::INT() {
    INT_left = 1;
    INT_right = 1;
    INT_answer = 1;
}

INT::INT(int l, int r) {
    // must assure that l and r are natural
    INT_left = l;
    INT_right = r;
    INT_answer = 0;
}

Nat::Nat() {
    left = 1;
    right = 1;
    answer = 1;
}

Nat::Nat(int l, int r) {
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