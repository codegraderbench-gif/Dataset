#include<simplecpp>
main_program{
unsigned int m,n;
cin>>m>>n;
int a=(m+n)/1000;
if(m+n>9999){
    cout<<"invalid input!";
}
else if (a==1 ){
    cout<<21590000+m+n<<endl;
}
else if(a==3){
    cout<<21590000+m+n;
}
else if(a==4){
    cout<<21590000+m+n;
}
else if(a==5){
    cout<<25760000+m+n;
}
else if(a==7){
    cout<<25760000+m+n;
}
else if (a==8){
    cout<<25760000+m+n;
}

else cout<<"invalid"<<endl;
}