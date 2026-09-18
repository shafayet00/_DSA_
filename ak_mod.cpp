#include<bits/stdc++.h>
using namespace std;

long long powermod(long long a,long long k,long long m)
{
    if(k==0)
       return 1;
    long long half=powermod(a,k/2,m);
    long long result = (half*half)% m;
    if(k%2==1)
    {
        result=(result*a) % m;
    }
    return result;
}
int main()
{
    int a,k,m;
    cin >> a >> k >> m;
    cout << powermod(a,k,m);
    return 0;
}