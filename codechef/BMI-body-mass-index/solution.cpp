#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--)
    {
        int m,h;
        cin>>m>>h;
        int p=m/(h*h);
        if (p<=18)
        cout<<"1"<<endl;
        else if (p>=19 and p<=24)
        cout<<"2"<<endl;
        else if (p>=25 and p<=29)
        cout<<"3"<<endl;
        else
        cout<<"4"<<endl;
        
    }
}
