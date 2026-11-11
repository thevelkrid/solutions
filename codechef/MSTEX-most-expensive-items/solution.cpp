#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    int n,k;
	    cin>>n>>k;
	    
	    int arr[n];
	    for(int i=0; i<n; i++)
	    {
	        cin>>arr[i];
	    }
	    
	    std::sort(arr,arr+n);
	    int p=0;
	    for(int i=n-k; i<n; i++)
	    {
	        p=p+arr[i];
	    }
	    cout<<p<<endl;
	    
	}

}
