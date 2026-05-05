#include<simplecpp>
int main(){
int n;
char x;
int m=0;
bool z,y;
cin>>n;
cin>>x;
if(x==')'){y=true;m=m-1;}
if(x=='('){z=true;m=m+1;}
if(z)
{
repeat(n-1)
    {
    cin>>x;
    if(x==')'){m=m-1;}
    if(x=='('){m=m+1;}
    }   
}
if(y)
{repeat(n-1)
    {
    cin>>x;
    if(x==')')m=m-1;
    if(x=='(')m=m+1;
    }}
if(y)cout<<"INVALID "<<m;
if((z)&&(m==0))cout<<"VALID "<<m;
if((z)&&(m!=0))cout<<"INVALID "<<m;
    return 0;
}