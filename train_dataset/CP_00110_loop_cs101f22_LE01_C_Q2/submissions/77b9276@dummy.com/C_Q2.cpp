#include<simplecpp>
main_program{
int n,k;
cin>>n;
for(k=2;k<=n;k++){
if(n%k==0){
cout<<k<<endl;
}
else
cout<<"1"<<endl;
}
}
