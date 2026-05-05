#include<simplecpp>
bool check(int n)
{
    int a[30];
    a[0]=0;
    a[1]=1;
    for(int i=2;i<=30;i++)
    a[i]=a[i-1]+a[i-2];
    for(int i=0;i<=30;i++)
    {
        if(a[i]==n)
        return true;
    }
    return false;
}
main_program
{
    int m,r=0,last=0,s=0;
    cin>>m;
    bool flag;
    for(int i=1;i<=m;i++)
    {
        s=last;
        last=r;
        cin>>r;
        flag=check(r);
        if(last>=r&&(last!=1&&r!=1&&m<3))
        flag=false;
        if(s==r&&last==r&&last!=0)
        flag=false;
    if(!flag)
    break;}
if(flag)cout<<"true";
else cout<<"false";}