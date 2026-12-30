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
	    
	    int arr[n];
	    int t=0;
	    for(int i=0; i<n; i++)
	    {
	        cin>>arr[i];
	        t=t+arr[i];
	    }
	    
	    int d=x-t;
	    int p=0;
	    for(int i=0; i<n; i++)
	    {
	        if(d==arr[i]) p++;
	    }
	    if(p==1) cout<<"yes"<<endl;
	    else cout<<"no"<<endl;
	}

}
