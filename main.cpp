#include <iostream>
using namespace std;

void setToHundred(int**p) {
    **p = 100;
    cout<<**p;
}

int main() {
    int a;
    cin >> a;
    int * p1 = &a;
    int **p2 = &p1;
    setToHundred(p2);
    return 0;
}