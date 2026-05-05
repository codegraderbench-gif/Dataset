#include<simplecpp>
main_program{
    int m,n,p=0,q=0;
    char x,a='(',b=')';
    cin>>n;
    repeat(n){
        cin>>x;
        if(x==a)
            p+=1;
        else
            q+=1;
    }
    m=p-q;
    if(p!=q)
        cout<<"INVALID"<<" "<<m;
    else
        cout<<"VALID"<<" "<<m;
    }