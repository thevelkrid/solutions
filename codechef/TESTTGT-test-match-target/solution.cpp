#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int x, y, z;
	cin>>x >>y >>z;
	int a=x+z;
	if(y>a) cout<<0<<endl;
	else cout<<a-y+1<<endl;

}
