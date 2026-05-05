#include<simplecpp>
main_program{
    char a,b;int x;cin>>a>>b>>x;
    if(a=='F'){
        if(b=='B')cout<<"H1";else cout<<"H2";
    }
    if(a=='M'){
        if(b=='B'){if(x==1 ||x==2)cout<<"H3";else cout<<"H4";}else cout<<"H5";
    }
}