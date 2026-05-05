#include<simplecpp>
main_program{
        int a;
        int b;
        cin>>a;
        cin>>b;
        int c=a+b;
        if(c/1000==0 || c/1000==2 || c/1000==6 || c/1000==9){
                cout<<"invalid";
        }
        else if(c/1000==5 || c/1000==7 || c/1000==8){
                cout<<25760000+c;
        }
        else{
                cout<<21590000+c;
        }
}
