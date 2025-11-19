#include <iostream>
using namespace std;

void fixNeg(int*arr, int size) {
    for (int i = 0; i < size; i++) {
        if (*(arr+i)<0) *(arr+i)=0;
    }
}

int main() {

    int n, temp;
    cin >> n;
    int arr[n];
    int * ptr = arr;

    for (int i = 0; i < n; i++) {
        cin>>temp;
        *(ptr+i)=temp;
    }

    fixNeg(arr, n);

    for (int i = 0; i < n; i++) {
        cout << *(arr+i)<<" ";
    }
    return 0;
}