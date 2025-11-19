#include <iostream>
using namespace std;

void swapRef(int &a, int &b) {
    int temp;
    temp = a;
    a = b;
    b = temp;
}

void swapPtr(int *a, int *b) {
    int *temp;
    temp = a;
    a = b;
    b = temp;
}

int main(){
    int a, b;
    cin>>a>>b;
    swapRef(a, b);
    cout<<a<<" "<<b;
    swapPtr(&a, &b);
    cout<<endl<<a<<" "<<b;
    return 0;
}