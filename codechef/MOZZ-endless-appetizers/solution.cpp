#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    	int t;
	cin>>t;
	while(t--)
	{
	    int x,y,r;
	    cin>>x>>y>>r;
	    
	    //int ex=r/30;
	    x=x+(r/30);
	    
	    //int p=x/y;
	    if(x%y==0) cout<<x/y<<endl;
	    else cout<<(x/y)+1<<endl;
	}

}
