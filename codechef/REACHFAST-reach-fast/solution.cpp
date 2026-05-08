#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    int a,b,k;
	    cin>>a>>b>>k;
	   
	    if(a==b)
	    {
	        cout<<0<<endl;
	    }
	    else if(a<b)
	    {
	       int diff=b-a;
	       int p=diff/k;
	       if((diff%k)==0)
	       {
	           cout<<p<<endl;
	       }
	       else 
	       {
	           cout<<p+1<<endl;
	       }
	    }
	    else if(b<a)
	    {
	       int diff=a-b;
	       int p=diff/k;
	       if((diff%k)==0)
	       {
	           cout<<p<<endl;
	       }
	       else
	       {
	           cout<<p+1<<endl;
	       }
	    }
	}
}
