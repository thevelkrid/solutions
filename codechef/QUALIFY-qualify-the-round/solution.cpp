#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    while (t--){
        int x,a,b;
        cin>>x>>a>>b;
        if (x<=a+b*2)
        cout<<"qualify"<<endl;
        else
        cout<<"notqualify"<<endl;
    }
}
