#include<simplecpp>
main_program{
int n;
cin>>n;

for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
        if(n%2==0){
        if(i%2==0||j%2==0)
                cout<<"o";
        else
                cout<<"x";}
        if(n%2!=0){
        if(i%2==0||j%2==0)
                cout<<"x";
        else
                cout<<"o";}
}}
cout<<endl;}
