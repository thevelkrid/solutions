#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    int n,a,b;
	    cin>>n>>a>>b;
	    int w=INT_MAX;
	    for(int i=0; i<n; i++)
	    {
	        int p,q;
	        cin>>p>>q;
	        
	        int s=abs(a-p)+abs(b-q);
	        if(s<w) w=s;
	        
	        
	    }
	    cout<<w<<endl;
	}

}
