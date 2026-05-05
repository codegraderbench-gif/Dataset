#include<simplecpp>

main_program{
int n;
cin>>n;
int q=1;
while(n>=1){

if(q<9){
    cout<<'0';
}
cout<<q;
int p=q+1;

if(p<9){
      cout<<'0';
}
 cout<<p<<endl;
 q=q+2;
 n=n-1;

}
}
