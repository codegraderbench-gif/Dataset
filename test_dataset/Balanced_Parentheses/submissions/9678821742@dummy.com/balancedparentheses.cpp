#include<simplecpp>
main_program{
    int n;
    cin>>n;
    char c;
    int opencount,closecount,comp;
    while(n-1>0){
        cin>>c;
        if(c=='(') opencount++;
        else closecount++;
        n--;    
        }
    comp=closecount-opencount;
    char d;
    cin>>d;
    if(d=='(') opencount++;
    else closecount++;
    if(comp>=0) cout<<"INVALID "<<opencount-closecount;
    else cout<<"VALID "<<opencount-closecount;
    }
    
