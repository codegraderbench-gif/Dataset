#include <simplecpp>
main_program{
int n;
cin>>n;
for(int i=1;i<=n;i=i+1){

for (int s=1;s<=n-i+1;s=s+1){
cout<<(i+s*(s-1)/2)<<" "; 
}
cout<<endl;
}
}