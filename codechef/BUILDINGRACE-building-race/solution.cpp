#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    float a,b,x,y;
	    cin>>a>>b>>x>>y;
	    
	    float a1=a/x;
	    float b1=b/y;
	    if(a1<b1) cout<<"chef"<<endl;
	    else if(b1<a1) cout<<"chefina"<<endl;
	    else cout<<"both"<<endl;
	}

}
