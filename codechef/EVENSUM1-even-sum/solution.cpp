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
	    int o=0;
	    int e=0;
	    int sum=0;
	    for(int i=0; i<n; i++)
	    {
	        cin>>arr[i];
	        sum+=arr[i];
	        if(arr[i]%2==0) e++;
	        else o++;
	    }
	    
	    if(e==0 and o>0 and sum%2==0) cout<<"no"<<endl;
	    else cout<<"yes"<<endl;
	}

}
