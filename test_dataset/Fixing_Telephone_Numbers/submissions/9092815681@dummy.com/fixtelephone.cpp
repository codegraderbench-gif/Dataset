#include<simplecpp>
main_program
{
    int n,m;
    cin>>n; cin>>m; 
    int s,a;
    s=n+m;
    a=(s-s%1000)/1000;
   
    
        if(a==1 || a==3 || a==4)
        cout<<"2159"<<s<<endl;
        else if(a==5 || a==7 || a==8)
        cout<<"2576"<<s<<endl;
        else if(a==0 || a==2 ||a==6 ||a==9)
        cout<<"invalid"<<endl;
    }
