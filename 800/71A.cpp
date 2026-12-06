#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    while(n--){
        string i;
        cin >> i;

        int panjangC = i.length();

        if (panjangC > 10) {
            cout << i[0] << (panjangC - 2) << i[panjangC - 1] << endl;
            continue;
        }

        
        cout << i << endl;
    }
    

}