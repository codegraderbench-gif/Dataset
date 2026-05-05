#include<simplecpp>
main_program{
    int a;
    char b,c;
    cin>>b;
    cin>>c;
    cin>>a;
    if(b=='F' && c=='B') cout<<"H1";
    if(b=='F' && c=='M')  cout<<"H2";
    if(b=='M' && c=='B') {
                           if(a>0 && a<3) cout<<"H3";
                           if(a>2 && a<5) cout<<"H4";
                         }
    if(b=='M' && c=='M') cout<<"H5";
}