#include <iostream>
using namespace std;

int main(){
    string s, t;
    cin >> s >> t;

    // a8 - h1

    int dx = t[0] - s[0];
    int dy = t[1] - s[1];

    // cout << dx << " " << dy << endl;

    int steps = max(abs(dx), abs(dy));

    cout << steps << endl;

    while (dy || dx) {
        string move = "";
        if (dx < 0) {
            move += "L";
            dx++;
        } else if (dx > 0) {
            move += "R";
            dx--;
        }

        if (dy > 0) {
            move += "U";
            dy--;
        } else if (dy < 0) {
            move += "D";
            dy++;
        }
        cout << move << endl;
    }

    return 0;
}
