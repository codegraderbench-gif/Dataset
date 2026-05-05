#include<simplecpp>
main_program
{
int n, i, count, ans;
cin>>n;
char c;
ans=0;
count=0;
i=0;
for(i=0; i<n; i++)
{
cin>>c;
if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
{
count=count+1;
}
else
{
if(count>0)
{
        ans=ans+1;
count=0;
}
}
}
cout<<ans<<endl;
}

