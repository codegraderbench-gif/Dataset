#include<simplecpp>
main_program{
    int n,N;
    int temp=0;
    char c;
    char prevc;
    int openCount=0; // number of (
    int closeCount=0; // number of )
    cin>>n;
    for(int i=1; i<=n; i++){
        cin>>c;
        if(c=='('){
            if(i==n){temp=1;} //cannot end with (
            ++openCount;
        }
        else if(c==')'){
            if(i==1){temp=1;} // cannot start with )
            ++closeCount;
        }
    }
    N = (openCount - closeCount); // difference between number of '(' and ')'
    if(N!=0){
        cout<<"INVALID"<<" "<<N;
    }
    if(N==0){
        if(temp==1){ // cannot start with')' or end with '('
            cout<<"INVALID"<<" "<<N;
        }
        else cout<<"VALID"<<" "<<N;
    }
}