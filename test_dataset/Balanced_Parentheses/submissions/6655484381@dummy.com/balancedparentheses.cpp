#include<simplecpp>
main_program{
    cin>>noskipws;
    char c;
    int n=0;
    int m=0;
    for(cin>>c; c==')'||c=='(';c=='('?++n:++m, cin>>c);
if(m==n){
    cout<<"VALID "<<n-m<<endl;
}
else
cout<<"INVALID "<<n-m<<endl;
}