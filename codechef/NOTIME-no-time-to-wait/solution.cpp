#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n,h,x;
	cin>>n>>h>>x;
	
	int arr[n];
	bool b=false;
	for(int i=0; i<n; i++)
	{
	    cin>>arr[i];
	    if((x+arr[i])==h) b=true;
	}
	
	if(b) cout<<"yes"<<endl;
	else cout<<"no"<<endl;
	

}
