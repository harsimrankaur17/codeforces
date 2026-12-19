#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x;
        cin >> x;
        int arr[x];
        for (int i = 0; i < x; i++)
        {
            cin >> arr[i];
        }
        sort(arr, arr + x);
        bool found = false;
        for (int i = 0; i < x; i++)
        {
 
            if ((arr[i] + 1) % 3 != 0)
            {
                cout << arr[i] << endl;
                found = true;
                break;
            }
        }
        if (!found)
        {
            cout << -1 << endl;
        }
    }
 
    return 0;
}