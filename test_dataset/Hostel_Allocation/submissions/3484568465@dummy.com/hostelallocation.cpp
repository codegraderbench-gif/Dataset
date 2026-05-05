#include<simplecpp>

main_program{
    int n;
    char a,b;
    cin>>a>>b>>n;
    if(a=='F'){
        if(b=='B'&&n<=4&&n>=1){
            cout<<"H1"<<endl;
        }else if(b=='M'&&n<=3&&n>=1){
            cout<<"H2"<<endl;
        }
    }else if(a=='M'){
        if(b=='B'){
            if(n==1||n==2){
                cout<<"H3"<<endl;
            }else if(n==3||n==4){
                cout<<"H4"<<endl;
            }
        }else if(b=='M'&&n<=3&&n>=1){
            cout<<"H5"<<endl;
        }
    }
}