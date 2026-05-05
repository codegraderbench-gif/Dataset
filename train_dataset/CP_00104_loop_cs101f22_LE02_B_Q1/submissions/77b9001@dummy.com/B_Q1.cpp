#include<simplecpp>
main_program{
long double s,pre,e,ans,a;
cin>>s>>e;
pre=1;
do
{
ans=(pre+s/pre)/2;
if(pre-ans>0) a=pre-ans;
else if (ans-pre>0) a=ans-pre;
else if (ans==pre) a=0;
if (a>e) pre=ans;
} while (a>e);
cout<<fixed;
cout.precision(5);
cout<<pre;
}
