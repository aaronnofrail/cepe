#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int sum = 0;
    int x = 0;
    int y = 0;
    int z = 0;
    int x1,y1,z1;
    int x2,y2,z2;
    int x3,y3,z3;
    while(n--){
        cin >> x1 >> y1 >> z1;
        x += x1;
        y += y1;
        z += z1;
    }


    if(x == 0 && y == 0 && z == 0){
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}