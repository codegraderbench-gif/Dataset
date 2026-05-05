#include<simplecpp>
main_program{
    int n;
    int openCount = 0 , closeCount = 0 ;
    cin>>n;
    for (int i = 1 ; i< n ;++i){
        char a;
        cin>>a;
        if(a=='('){++openCount ;}
        else {++closeCount;}
    }
    char a ;
    cin>> a;
    if(a=='('){++openCount;}
    else {++closeCount;}
    int N = openCount-closeCount;
    if(N==0 && a==')'){
        cout<<"VALID"<<" "<<N ;
    }
    else {
        cout<<"INVALID"<<" "<<N;
    }
}