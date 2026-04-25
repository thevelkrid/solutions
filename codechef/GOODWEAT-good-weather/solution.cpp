#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    int x,y;
    while (t--)
    {
        int arr[7];
        for (int i=0; i<7; i++) cin>>arr[i];
        x=0,y=0;
        for (int i=0; i<7; i++)
        {
            if (arr[i]==1)
            x++;
            else
            y++;
        }
        if (x>y)
        cout<<"yes"<<endl;
        else 
        cout<<"no"<<endl;
    }
}
