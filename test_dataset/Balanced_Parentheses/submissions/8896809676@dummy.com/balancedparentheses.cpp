#include <simplecpp>
main_program
{
    int n,p=0; cin>>n;
    repeat(n)
   { char c;
  cin>>c;  
if (c=='(') p++;
else p--;
   }
   if (p==0)cout <<"VALID " <<p;
   else cout <<"INVALID "   <<p;
}