#include<simplecpp>
main_program
{
int n;
long long int q=0;
 double p;
cin>>n;
if(n==0){cout<<"00"<<endl;}
else{
if(n%2==0)
{
if(n<0){p=n/2;}
if(n>0){p=n/3.0;} 
}

if(n%2!=0)
{
if(n<0){p=n*n;}
if(n>0){q=n*n*n;cout<<q<<endl;}


}
if(q==0)
{cout<<p<<endl;
}



}
}
