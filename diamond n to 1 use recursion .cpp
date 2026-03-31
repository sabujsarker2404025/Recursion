#include<bits/stdc++.h>
using namespace std;
void ab(int n)
{
    if(n==0) return;
    cout<<n;
    ab(n-1);
    

}
int main()
{
    int n;
    cin >> n;
    for(int i=n,j=1; i>0; i--,j++)
    {
        for(int k=1; k<=n-j; k++) cout << " ";
        ab(j*2-1);
        cout<< endl;

    }
    for(int i=n-1; i>0; i--)
    {
        for(int k=1; k<=n-i; k++) cout << " ";
        ab(i*2-1);
        cout<< endl;

    }
    return 0;
}