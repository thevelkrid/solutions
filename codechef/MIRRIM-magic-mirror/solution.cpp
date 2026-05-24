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
	    
	    vector<int> arr(n);
	    for(int i=0; i<n; i++) cin>>arr[i];
	    
	    int x2=n/2;
	    int x1=x2-1;
	    if(n==2) cout<<"yes"<<endl;
	    else{
	        
	        bool b=true;
    	    while(x1>0 and x2<n-1)
    	    {
    	        if(abs(arr[x1]-arr[x1-1])!=abs(arr[x2]-arr[x2+1]))
    	        {
    	            b=false;
    	            break;
    	        }
    	        x1--;
    	        x2++;
    	    }
    	    
    	    if(b) cout<<"yes"<<endl;
    	    else cout<<"no"<<endl;
	    
	    }
	   
	}

}
