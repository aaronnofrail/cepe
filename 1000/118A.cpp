#include <iostream>
using namespace std;

int main (){
    string n, s;
    cin >> n;

    for(int i = 0; i < n.length(); i++) {
        if(n[i] == 'A' || n[i] == 'Y' || n[i] == 'O' || n[i] == 'E' || n[i] == 'U' || n[i] == 'I' || n[i] == 'a' || n[i] == 'y' || n[i] == 'o' || n[i] == 'e' || n[i] == 'u' || n[i] == 'i') {
        } else {
            s += n[i];
        }

        for (int i = 0; s[i] != '\0'; i++) {
            s[i] = tolower(s[i]);
        }


    }

    for(int i = 0; i < s.length(); i++){
        cout << ".";
        cout << s[i];
    }

}