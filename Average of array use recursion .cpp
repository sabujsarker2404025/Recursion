#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll ab(ll n,ll i,ll s,ll arr[])
{
    if(i==n) return s;
    s+=arr[i];

    return ab(n,i+1,s,arr);

}
int main()
{
    ll n;
    cin >> n;
    ll arr[n];
    for(int i=0; i<n; i++) cin >> arr[i];
    cout << fixed << setprecision(6) << (double)ab(n, 0, 0, arr) / n ;
    return 0;
}