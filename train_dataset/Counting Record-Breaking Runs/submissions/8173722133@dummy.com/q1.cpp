#include <simplecpp>

main_program{
int n;
cin >> n;
int k=0;
float t;
float p=16;
for(int i=1; i<=n; i++)
{cin >> t;
if(t<p)
{p=t;
k=k+1;}
else
 continue;
}
cout << k;
}