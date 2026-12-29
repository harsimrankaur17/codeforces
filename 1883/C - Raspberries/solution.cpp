#include <iostream>
#include <algorithm>
 
using namespace std;
 
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        int ar[a];
        int even = 0;
        for (int i = 0; i < a; i++)
        {
            cin >> ar[i];
            if (ar[i] % 2 == 0)
            {
                even++;
            }
        }
        if (b != 4)
        {
            int m = INT16_MAX;
            for (int i = 0; i < a; i++)
            {
                int ans = (((ar[i] + b - 1) / b) * b) - ar[i];
                if (ans < m)
                {
                    m = ans;
                }
            }
 
            cout << m << endl;
        }
        else
 
        {
            int m = INT16_MAX;
            for (int i = 0; i < a; i++)
            {
                int ans = (((ar[i] + b - 1) / b) * b) - ar[i];
                if (ans < m)
                {
                    m = ans;
                }
            }
 
            if (even > 1)
            {
                cout << 0 << endl;
            }
            else if (even == 1)
            {
                cout << min(1, m) << endl;
            }
            else
            {
                cout << min(2, m) << endl;
            }
        }
    }
    return 0;
}