#include <iostream>
using namespace std;

int main(){
    int n = 0;
    int x = 0;
    int y = 0;
    int z = 0;
    int counter = 0;
    cin >> n;
    while(n--){
        cin >> x >> y >> z;
        if((x + y + z) >= 2){
            counter += 1;
        }
    }
    cout << counter << endl;
}