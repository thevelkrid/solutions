#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int x,y,a,b;
	cin>>x>>y>>a>>b;
	
	if(x>a) cout<<"alice"<<endl;
	else if(x<a) cout<<"bob"<<endl;
	else if(x==a and y>b) cout<<"alice"<<endl;
	else if(x==a and y<b) cout<<"bob"<<endl;
	else if(y==b) cout<<"alice"<<endl;

}
