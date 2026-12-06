#include <iostream>
using namespace std;

int main()
{
    int n = 0;
    int p = 0;
    int q = 0;
    int counter = 0;
    cin >> n;
    while (n--)
    {
        cin >> p >> q;
        if ((p + 1) < q && p >= 0)
        {
            counter += 1;
        }
    }
    cout << counter << endl;
}