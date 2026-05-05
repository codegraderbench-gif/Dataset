#include <simplecpp>
main_program {

int n, u;
cin>>n;
float t;
t=n;
u=-n;
if(n>=-1000 && n<=1000){
if(n<0 && n%2==0){cout<<t/2;}
if(n<0 && u%2==1){cout<<n*n;}
if(n>0 && n%2==0){cout<<t/3;}
if(n>0 && n%2==1){cout<<n*n*n;}
if(n==0){cout<<"00";}

}
}
