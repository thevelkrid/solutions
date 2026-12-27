#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--)
    {
        int n, x, k;
        cin >> n >> x >> k;

        vector<int> arr(n);

        for(int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        // Increase Chef's score
        x = x + (k * 100);

        // Insert Chef's score
        arr.push_back(x);

        // Sort in ascending order
        sort(arr.begin(), arr.end());

        // Sabotage the highest K opponents
        int p = arr.size() - 1;

        for(int i = 0; i < k; i++)
        {
            if(arr[p] == x)
                p--;

            arr[p] = 0;
            p--;
        }

        // Sort again
        sort(arr.begin(), arr.end());

        // Calculate Chef's rank
        int q = 1;

        for(int i = arr.size() - 1; i >= 0; i--)
        {
            if(arr[i] == x)
                break;

            q++;
        }

        cout << q << '\n';
    }

    return 0;
}
