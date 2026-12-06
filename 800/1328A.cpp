#include <iostream>
using namespace std;

int main(){
    int n = 0;
    long long a = 0;
    long long b = 0;
    cin >> n;
    while(n--){
        int counter = 0;
        cin >> a >> b;
        if(a % b != 0) {
            counter += b - (a % b);
        }
        cout << counter << endl;
    }


}