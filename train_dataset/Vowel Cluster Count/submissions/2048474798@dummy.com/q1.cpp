#include<simplecpp>
main_program{
int n;
int ans=0;
int temp=0;
int cluster=0;
cin>>n;
char le;
repeat(n){
cin>>le;  
if(le=='a'||le=='e'||le=='i'||le=='o'||le=='u'){
ans=cluster+1;
}else
temp=ans;
if(ans>(temp+1)){
    --ans;}
    cluster=ans;
}    
cout<<ans;
}