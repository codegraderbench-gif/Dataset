#include<simplecpp>
void ha(char a,char b,int n){
    if(a=='F'){
        if(b=='B'){
            cout<<"H1";
        }
        else if(b=='M'){
            cout<<"H2";
        }
    }
    else if(a=='M'){
        if(b=='B'){
            if(n==1 || n==2){
                cout<<"H3";
            }
            else if(n==3 || n==4){
                cout<<"H4";
            }
        }
        else if(b=='M'){
            cout<<"H5";
        }
    }
}

main_program{
    char a;
    char b;
    int n;
    cin>>a>>b>>n;
    ha(a,b,n);
}