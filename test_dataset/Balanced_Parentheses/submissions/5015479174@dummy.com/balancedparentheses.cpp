#include<simplecpp>
main_program{
    int n,a=0,b=0,flag;
    cin>>n;
    char c;
    for(int i=0;i<n;i++){
        cin>>c;
        if(c=='(')
        a++;
        else if(c==')')
        b++;
        if(b>a)
        flag=1;
    }
    if(flag==1)
    cout<<"INVALID "<<a-b;
    else if((a-b)==0)
    cout<<"VALID "<<a-b;
    else
    cout<<"INVALID "<<a-b;
}