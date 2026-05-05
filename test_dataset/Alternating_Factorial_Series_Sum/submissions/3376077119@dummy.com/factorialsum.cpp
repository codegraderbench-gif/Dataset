#include<simplecpp>
int fact(int x){
    int c=1;
    for(int j=2;j<=x;j++)
      {c=c*j;}
      return c;
}
main_program{
    int n;float a,b=0,c,d=-1;
    cin>>n;
    for(int i=2;i<=n;i++){
        a=(1/fact(i));
        b=b+a;
    }
    c=1-b;
    cout<<c;
}