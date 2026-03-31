#include<bits/stdc++.h>
using namespace std;
void ab(int n)
{
    if(n==0) return;
    ab(n-1);
    cout<<"*";

}
int main()
{
    int n;
    cin >> n;
    for(int i=n; i>0; i--)
    {
        for(int k=1; k<=n-i; k++) cout << " ";
        ab(i*2-1);
        cout<< endl;

    }
    return 0;
}