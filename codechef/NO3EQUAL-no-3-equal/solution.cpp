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
	    
	    string s;
	    cin>>s;
	    
	    int i=0,j=2,c=0;
	    while(i<=n-3 and j<=n-1)
	    {
	        if(s[i]==s[i+1] and s[i+1]==s[j])
	        {
	            c++;
	            i=i+3;
	            j=j+3;
	        }
	        else{
	            i=i+1;
	            j=j+1;
	        }
	    }
	    
	    cout<<c<<endl;
	}

}
