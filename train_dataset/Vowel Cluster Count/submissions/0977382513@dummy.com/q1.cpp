#include<simplecpp>



main_program{

int n,count,dc;
char ch;
cin>>n;
count=0;
dc=0;
for (int i=1;i<=n;i++){

cin>>ch;
if(ch=='a' || ch=='e' || ch=='i' || ch=='o'|| ch=='u' ){
if(dc==0){
count++;
dc++;

}}
else
dc=0;



}
cout<<count;



}










