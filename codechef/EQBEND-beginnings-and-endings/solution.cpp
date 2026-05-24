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
	    int c=INT_MAX;
	    map<int, int> mpp;
	    for(int i=0; i<n; i++)
	    {
	        cin>>arr[i];
	        
	        if(mpp.find(arr[i])!=mpp.end()) c=min((mpp[arr[i]]+n-1-i),c);
	        else mpp[arr[i]]=i;
	    }
	    
	    if(c==INT_MAX) cout<<-1<<endl;
	    else cout<<c<<endl;
	    
	    
	}

}
