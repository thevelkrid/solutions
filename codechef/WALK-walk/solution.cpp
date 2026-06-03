#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    int n;
	    cin>>n;
	    int arr[n];
	    int a=INT_MIN;
	    
	    for(int i=0; i<n; i++)
	    {
	        cin>>arr[i];
	        a=max((arr[i]+i),a);
	    }
	    
	    cout<<a<<endl;
	}

}
