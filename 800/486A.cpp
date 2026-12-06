#include <iostream>
#include <cmath>
using namespace std;
long long n, x, itu, counter = 0;
// void hitung(){
//     x = pow(-1, n);
//     itu = x * n;
// }
int main(){
    cin >> n;
    // while(n > 0){
    //     hitung();
    //     counter += itu;
    //     n--;
    //     // cout << itu << " ";
    // }
    // cout << counter << endl;


    if(n % 2 != 0){
        x = ((n + 1) / 2) * -1;
        cout << x << endl;
    } else {
        x = n / 2;
        cout << x << endl;
    }
}

