#include<bits/stdc++.h>
using namespace std;
int ab(string s,int n,int i,int ct)
{
   if(i==n) return ct;
   else
   {
   if(s[i]=='a'||s[i]=='A'||s[i]=='e'||s[i]=='E'||s[i]=='i'||
   s[i]=='I'||s[i]=='o'||s[i]=='O'||s[i]=='u'||s[i]=='U') ct++;
   return ab(s,n,i+1,ct);
   
   }
   
   }
int main()
{
  string s;
  getline(cin,s);
  int n=s.length();
  cout <<ab(s,n,0,0);
   return 0;
}