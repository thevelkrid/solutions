#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--)
    {
        int q; 
        cin>>q;
        int p; 
        cin>>p;
        float m=p*q;
        if (q>1000)
        
        cout<<fixed<<setprecision(6)<<m-0.1*m<<endl;
        else
        cout<<fixed<<setprecision(6)<<m<<endl;
    }
}
