#include <bits/stdc++.h>
using namespace std;
int main ()
{
    long long m,n,a,res=0;
    cin >> m >> n>>a;
    if (m%a == 0 && n%a==0)
    {res=(m/a) * (n/a);}
    else if(m%a != 0 && n%a != 0 )
    {res =  (m/a +1) * (n/a + 1);}
    else if (m%a != 0 && n%a==0)
    {res = (m/a + 1)*(n/a);}
    else
    {res=(m/a)*( n/a + 1);}
    cout<<res;
}
//should have used ceil
