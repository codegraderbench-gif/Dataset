#include <simplecpp>
main_program{
long double num,deno,n,r,k;
cin>>n>>r;
num=1;
deno=1;
k=n-r;
if (r>=k){
        for(n=n;n>r;n=n-1)
        {num=num*n;}
    for(k=k;k>0;k=k-1)
    {deno=deno*k;}
           }
else {
	for(n=n;n>k;n=n-1)
	{num=num*n;}
    for(r=r;r>0;r=r-1)
    {deno=deno*r;}
           }
cout<<num/deno<<endl;
}
