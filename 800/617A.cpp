#include <iostream>
using namespace std;

int main()
{
    int x;
    cin >> x;
    int counter = 0;

    for (int i = 0; i < x; i++)
    {
        if (i % 5 == 0)
        {
            counter += 1;
        }
    }

    cout << counter << endl;
}