#include <simplecpp> 
int main(){
    int m,n; cin>>m>>n;
    int sum=m+n;
    int num1=21590000,num2=25760000;
    int rem=sum/1000;
    if(rem==1 || rem==3 | rem==4) cout<<(num1+sum)<<endl;
    else if(rem==5 || rem==7 || rem==8) cout<<(num2+sum)<<endl;
    else cout<<"invalid"<<endl;
}