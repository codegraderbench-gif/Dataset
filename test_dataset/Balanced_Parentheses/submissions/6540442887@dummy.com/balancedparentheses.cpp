#include <simplecpp>
main_program
{
    int n,op=0,cl=0;
    bool order=true;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        char c;
        cin>>c;
        if(c=='(')
        op++;
        if(c==')')
        cl++;
        if(op<cl)
        order=false;
    }
    if(op==cl && order)
    cout<<"VALID "<<op-cl;
    else
    cout<<"INVALID "<<op-cl;
}