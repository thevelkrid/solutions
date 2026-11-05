#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    
    while(t--)
    {
        int x,y;
        cin>>x>>y;
        int c=0;
        for(int i=x; i>y; i--)
        {
            if(x%10==0) 
            {
                int p=(x/10);
                c=c+p;
            }
            else 
            {
                int p=(x/10)+1;
                c=c+p;
            }
            x=x-1;
        }
        cout<<c<<endl;
        
    }
}
