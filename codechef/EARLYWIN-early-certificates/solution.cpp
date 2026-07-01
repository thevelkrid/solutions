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
	    
	    string a,b;
	    cin>>a>>b;
	    
	    int i=0;
	    while(i<n and i<m and a[i]==b[i])
	    {
	        cout<<a[i];
	        i++;
	    }
	    cout<<endl;
	    
	}

}
