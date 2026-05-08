#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t,n;
    cin>>t;
    while(t--)
    {
        
        cin>>n;
        string s;
        int sum1=0, sum2=0;
        
        while (n--)
        {
            
            cin>>s;
            if (s=="START38")
            sum1++;
            else
            sum2++;
            
        }
        cout<<sum1<<" "<<sum2<<endl;
    }
}
