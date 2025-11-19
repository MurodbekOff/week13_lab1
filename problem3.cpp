#include <iostream>
using namespace std;

int countValid(char* arr, int size) {
    int counter = 0;
    for (int i = 0; i < size; i++) {
        if (*(arr+i)!='-')counter++;

    }
    return counter;
}

int main() {
    int n;
    char temp;
    cin >> n;
    char arr[n];
    char * ptr = arr;
    for (int i = 0; i < n; i++) {
        cin>>temp;
        *(ptr+i) = temp;
    }
    cout<<countValid(arr, n);
    return 0;
}