#include <iostream>
using namespace std;

int main(){
    string y;
    cin >> y;

    if (y[0] != y[1] || y[1] != y[2] || y[2] != y[3] ||y[1] != y[3] || y[0] != y[2] || y[0] != y[3]) {
        stoi(y);
        y = to_string(stoi(y) + 1);
    }

    while (y[0] == y[1] || y[1] == y[2] || y[2] == y[3] || y[1] == y[3] || y[0] == y[2] || y[0] == y[3]) {
        stoi(y);
        y = to_string(stoi(y) + 1);
    } 
    
   
    cout << y << endl;

    return 0;
}