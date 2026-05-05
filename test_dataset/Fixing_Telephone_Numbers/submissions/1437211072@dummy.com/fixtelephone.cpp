#include <simplecpp>
main_program{
        int m,p,n;
        cin>>m>>p;
        n=m+p;
        if(n/1000==1 || n/1000==3 || n/1000==4){
                cout<<21590000+n;
        }
        else if(n/1000==5 || n/1000==7 || n/1000==8){
                cout<<25760000+n;
        }
        else{
                cout<<"invalid";
        }
}
