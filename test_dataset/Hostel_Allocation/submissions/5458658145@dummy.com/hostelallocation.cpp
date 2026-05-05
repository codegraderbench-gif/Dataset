#include<simplecpp>
main_program{
    char a,b;
    int x;
    cin>>a>>b>>x;
    if(a=='F'){
        if(b=='B'){
            cout<<"H1"<<endl;
        }
        else{
            cout<<"H2"<<endl;
        }
    }
    else{
        if(b=='B'){
            if(x==1||x==2){
                cout<<"H3"<<endl;
            }
            else cout<<"H4"<<endl;
        }
        else{cout<<"H5"<<endl;}
    }
}