#include<simplecpp>
main_program{
    int a,b;
    int k,d;
    cin>>a>>b;
k=a+b;
d=k/1000;
if(d==1||d==3||d==4){
    cout<<"2159"<<k;
}
else if(d==5||d==7||d==8){
    cout<<"2576"<<k;
}
else if(d==0||d==2||d==6||d==9){
    cout<<"invalid";
}
}