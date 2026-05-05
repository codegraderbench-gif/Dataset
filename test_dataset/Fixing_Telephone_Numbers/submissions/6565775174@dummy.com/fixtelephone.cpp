#include<simplecpp>
main_program{
    int m,n,j;
    cin>>m>>n;
    int f=m+n;
    cout<<f<<endl;
    int k=f;
    while(k>0){
        j=k%10;
        k/=10;
    }
    
    if(j==1||j==3||j==4 && 999<f<=9999){
        cout<<"2159"<<f;
    }
    if(j==5||j==7||j==8 && 999<f<=9999){
        cout<<"2576"<<f;
    }
    if(j==0||j==2||j==6||j==9){
        cout<<"invalid";
    }
}