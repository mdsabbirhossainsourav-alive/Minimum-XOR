#include <bits/stdc++.h>
using namespace std;
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--) 
    {
        int n;
        cin >> n;
        vector<int> a(n);
        int tl_xor = 0;
        for(int i=0; i<n; i++) 
        {
            cin >> a[i];
            tl_xor ^= a[i];
        }
        int min_xor = tl_xor; 
        for(int i=0; i<n; i++) 
        {
            int crnt = tl_xor ^ a[i];
            if(crnt < min_xor) 
            {
                min_xor = crnt;
            }
        }
        cout << min_xor << endl;
    }
    return 0;
}