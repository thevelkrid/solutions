#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    int n,m;
	    cin>>n>>m;
	    int p=0;
	    int s=n-m;
	    for(int i=0; i<s; i++)
	    {
	        p=n+p;
	        
	        n=n-1;
	    }
	    cout<<p<<endl;
	}

}
