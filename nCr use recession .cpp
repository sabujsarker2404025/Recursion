#include<bits/stdc++.h>
using namespace std;
int ab(int n,int r)
{
    if(r==0||r==n) return 1;
    else return ab(n-1,r-1)+ab(n-1,r);
}
int main()
{
    int a,b;
    cin>>a>>b;
    cout<<ab(a,b);
    return 0;
}