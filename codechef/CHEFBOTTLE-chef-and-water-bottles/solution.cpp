#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	
	while(t--)
	{
	    int n,x,k;
	    cin>>n>>x>>k;
	    
	    int p=k/x;
	    if(p>=n) cout<<n<<endl;
	    else cout<<p<<endl;
	}

}
