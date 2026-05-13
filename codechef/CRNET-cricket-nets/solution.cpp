#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    int x;
	    cin>>x;
	    
	    if(x<20) cout<<x*10<<endl;
	    else{
	        int a=20*10;
	        cout<<a+((x-20)/2)*5<<endl;
	    }
	    
	}

}
