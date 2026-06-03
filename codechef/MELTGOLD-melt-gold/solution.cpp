#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    int x,y;
	    cin>>x>>y;
	    
	    int i=1;
	    while(y<x)
	    {
	        y=y+i;
	        i=i+1;
	    }
	    
	    cout<<i-1<<endl;
	}

}
