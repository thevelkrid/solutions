#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    int n; cin>>n;
	    int m; cin>>m;
	    if (n%m==0 and (n/m)%2==0)
	    cout<<"yes"<<endl;
	    else
	    cout<<"no"<<endl;
	}

}
