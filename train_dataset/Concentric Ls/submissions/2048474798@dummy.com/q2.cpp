#include<simplecpp>
int fn(int n,int m){
int k;
if(n>=m)
k=n;
else
k=m;
return k;    
}
main_program{
    int n;
    cin>>n;
    int i=1;
    int j=0;
    while(i<=n&&j<=n){
    if(j==n)
    {j=0;i++;cout<<endl;}
    j++;if(i==n+1)break;
if((fn(i,j)%2)==0)
cout<<"x";
else
cout<<"o";
    }
}