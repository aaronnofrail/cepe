#include <iostream>
using namespace std;

int main()
{
    int t;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> s;
        // transform(first, last, pos, ::toupper);
        transform(s.begin(), s.end(), s.begin(), ::toupper);
        if (s == "YES")
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
}