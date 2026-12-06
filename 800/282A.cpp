#include <iostream>
using namespace std;

int main(){
    int n;
    int x = 0;
    cin >> n;
    while(n > 0) {
        string s;
        cin >> s;
        if (s == "++X" || s == "X++" ){
            x += 1;
        }

        else if (s == "--X" || s == "X--"){
            x -= 1;
        }

        n--;
    }
    cout << x << endl;

    

}