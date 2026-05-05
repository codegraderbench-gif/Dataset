#include<simplecpp>
main_program{
 long long unsigned  int n,r,k=1;

 cin>>n>>r;
if(1<=n && n<=3500 & 1<=r && r<=n){
while(r>0){
k=(k*(n-r+1)/r);
r--;


}
cout<<k;}






}
