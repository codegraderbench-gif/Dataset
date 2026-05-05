#include<simplecpp>
main_program{
int n;
cin>>n;
int i=1;
while(i<n+1){
if(i%2==0){
    repeat(i){
    cout<<"x";}
    repeat((n-i-1)/2){cout<<"o"<<"x";}
    cout<<"o";
    cout<<endl;}
if(i%2!=0){
    repeat(i){cout<<"o";}
    repeat((n-i)/2){
        cout<<"x"<<"o";
    }
    cout<<endl;
}
i=i+1;
}
}