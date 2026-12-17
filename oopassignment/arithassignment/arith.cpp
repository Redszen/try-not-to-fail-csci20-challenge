#include"arith.hpp"

int main() {
    cout << "hello world" << endl;
    return 0;
}

int Nat_arith::add(int l, int r) {
    return l + r;
}

int Z_arith::expo(int l, int r) {
    int x = l;
    for(int i=0;i<r;i+=1)
        x = mult(x,l);
    return x;
}
int Z_arith::sub(int l, int r) {
    return l - r;
}

int Z_arith::mult(int l, int r) {
    int x = 0;
    if (r > 0) {
        for(int i=0;i<r;i+=1)
        x = add(x,l);
    } else {
        for(int i=r;i<0;i+=1)
        x = sub(x,l);
    }
    return x;
}