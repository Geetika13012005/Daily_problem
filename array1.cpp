



#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    int n[55];

    // Take all inputs first
    for (int i = 0; i < t; i++)
    {
        cin >> n[i];
    }

    // Print all outputs after taking inputs
    for (int i = 0; i < t; i++)
    {
        if (n[i] == 1)
        {
            cout << 1 << endl;
        }
        else if (n[i] == 2)
        {
            cout << -1 << endl;
        }
        else
        {
            cout << -1 << endl;
        }
    }

    return 0;
}
