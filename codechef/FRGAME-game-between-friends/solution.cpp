#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    int a,b,c,d;
	    cin>>a>>b>>c>>d;
	    
	    for(int i=1; i<=2; i++)
	    {
	        if(a<b) a=a+c;
	        else if(b<=a) b=b+c;
	        
	        c=d;
	    }
	    
	    if(a>=b) cout<<"N"<<endl;
	    else cout<<"S"<<endl;
	}

}
