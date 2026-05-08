#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    while (t--){
        int x,y;
        cin>>x>>y;
        if ((y/x)*x<y)
        cout<<(y/x)<<endl;
        else
        cout<<(y/x)-1<<endl;
    }
}
