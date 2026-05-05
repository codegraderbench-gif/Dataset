#include<simplecpp>
main_program{
    int n,m;
    cin>>n>>m;
    int x =m+n;
    if(x<0 && x>9999 && m<0 &&m>9999 && n<0 &&n>9999){
        cout<<"Invalid";
    }
    else{
        int k=x/1000;
        if(k==0||k==2||k==6||k==9){
            cout<<"invalid";
        }
        else if(k==1||k==3||k==4){
            cout<<"2159"<<x;
        }
        else if(k==5||k==7||k==8){
            cout<<"2576"<<x;
        }
    }
}