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
        long long x, y, z;
        cin >> x >> y >> z;
       cout<<max(abs(x-y),abs(x+z-y))<<endl;
    }
    return 0;
}