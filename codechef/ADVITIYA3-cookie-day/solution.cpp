
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--)
    {
        int n, k;
        cin >> n >> k;

        int arr[n];
        int c = INT_MAX, d = INT_MAX, p = 0;

        for(int i = 0; i < n; i++)
        {
            cin >> arr[i];

            if(arr[i] < k)
            {
                p++;
                continue;
            }

            d = c;
            c = arr[i] % k;

            if(d < c)
                c = d;
        }

        if(p == n)
            cout << -1 << endl;
        else
            cout << c << endl;
    }
}
