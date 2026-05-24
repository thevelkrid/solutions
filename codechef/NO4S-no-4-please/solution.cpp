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
	    map<int,int> mpp;
	    
	    for(int i=0; i<n; i++)
	    {
	        cin>>arr[i];
	        mpp[arr[i]]++;
	    }
	    
	    int c=0;
	    c=min(mpp[3],mpp[1]);
	    if(mpp[2]>1) cout<< c + (mpp[2]-1) <<endl;
	    else cout<<c<<endl;
	    
	    
	}

}
