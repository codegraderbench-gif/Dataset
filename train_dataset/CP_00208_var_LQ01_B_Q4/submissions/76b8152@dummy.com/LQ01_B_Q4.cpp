#include<simplecpp>
main_program
{
int n,r;
long double nf=1;
long double rf=1;
long double res=1;
cin >> n >> r;
for(int i=1;i<=n-r;i++)
{
nf=nf*i;
}
for(int i=r+1;i<=n;i++)
{
rf=rf*i;
}
res = rf/nf;
cout << res;
}
