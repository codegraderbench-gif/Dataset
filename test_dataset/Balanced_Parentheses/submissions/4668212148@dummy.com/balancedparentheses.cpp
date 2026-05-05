#include<simplecpp>
main_program
{
        int a=0;
        int b=0;
        int n;
        cin>>n;
    while(n>=0)
    {
        char input;
        cin>>input;
        if(input=='(')
        {
            a=a+1;
        }
        if(input==')')
        {
            b=b+1;
        }
    }
    int c=(a-b);
    if (c!=0)
    {cout<<"INVALID "<<c<<endl;}
    else{
        cout<<"VALID "<<c<<endl;
    }
    n--;
}
