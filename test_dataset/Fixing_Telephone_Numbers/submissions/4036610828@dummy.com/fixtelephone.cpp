#include<simplecpp>
main_program{
    int n1 , n2; cin>>n1>>n2;
    int n=n1+n2;
if (n/1000 == 1 || n/1000==3 || n/1000==4){ 
n= n+21590000;
cout<<n<<endl;
}
else if (n/1000==5 || n/1000==7 || n/1000==8){
n = n+25760000;
cout<<n<<endl;
}
else if (n/10000==0 || n/1000==2 || n/1000==6 || n/1000==9)
cout<<"invalid"<<endl;
}