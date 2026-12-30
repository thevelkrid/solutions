#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int y;
	cin>>y;
	int p=0;
	for(int i=1; i<=2; i++)
	{
	    int c=y%10;
	    p=c+(10*p);
	    y=y/10;
	}
	int q=0;
	for(int i=1; i<=2; i++)
	{
	    int c=p%10;
	    q=c+(10*q);
	    p=p/10;
	}
	cout<<q<<endl;

}
