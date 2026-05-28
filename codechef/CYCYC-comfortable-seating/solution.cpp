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
	    vector<int> arr(n,0);
	    
	    for(int i=0; i<n; i++)
	    {
	        cin>>arr[i];
	        
	    }
	    
	    sort(arr.begin(),arr.end());
	    
	    if(arr[1]==arr[0]) cout<<"yes"<<endl;
	    else cout<<"no"<<endl;
	    
	}

}
