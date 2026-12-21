#include <iostream>
#include <unordered_map>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--)
    {
        int z = 0;
        int x, y;
        cin >> x >> y;
        if (x <= y)
            cout << -1 << endl;
        else
        {
            while (x > y && x > 0 && y > 0)
            {
                x = x - 2;
                y = y - 1;
                z++;
            }
            cout << z << endl;
        }
    }
    return 0;
}