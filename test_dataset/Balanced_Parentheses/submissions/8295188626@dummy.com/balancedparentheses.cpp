#include <simplecpp>
main_program{
    int n;cin>>n;
    int openCount=0;
    int closeCount=0;
    char paren;
    int N=0;
    bool detchange=false;
    for(int i=0;i<n;i++){
        cin>>paren;
        if(paren=='(') openCount++;
        else if(paren==')') closeCount++;
        N=openCount-closeCount;
        if (N<0) detchange=true;
    }
    if(detchange=0) {
    if (N==0) cout<<"VALID "<<N;
    else cout<<"INVALID "<<N;
    }
    else cout<<"INVALID "<<N;

}
