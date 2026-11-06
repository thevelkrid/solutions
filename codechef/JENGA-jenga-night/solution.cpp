#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    int n,x;
	    cin>>n>>x;
	    
	    if(n==x) cout<<"yes"<<endl;
	    else if(n<x and x%n==0) cout<<"yes"<<endl;
	    else cout<<"no"<<endl;
	    
	}

}
