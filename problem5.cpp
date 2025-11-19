#include <iostream>
using namespace std;

int sum2D(int**m, int r, int c) {
    int sum = 0;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            sum+=**m;
            *m+=1;
        }
    }
    return sum;
}

int main() {
    int r, c, temp;
    cin >> r >> c;
    int arr[r][c];
    int *n = arr[0];
    int ** m = &n;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin>>temp;
            **m = temp;
            *m+=1;

        }
    }
    *m-=r*c;

    cout<<endl<<sum2D(m, r, c);
    return 0;
}





//
// int main() {
//     int arr[2][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}};
//     int * ptr = arr[0];
//     int ** m = &ptr;
//     cout<<*(*m+4);
// }