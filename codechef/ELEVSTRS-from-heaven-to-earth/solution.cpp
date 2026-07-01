#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    int n,v1,v2;
	    cin>>n >>v1 >>v2;
	    
	    float s=(n*sqrt(2));
	    float e=n*2;
	    
	    if((s/v1)<(e/v2)) cout<<"Stairs"<<endl;
	    else cout<<"Elevator"<<endl;
	}

}
