#include<simplecpp>
main_program
{   
    bool validity= true;
    int n;
    char c;
    int N=0;
    cin>>n;
    repeat(n)
    {
        cin>>c;
        if(c=='(')
        N++;
        else if(c==')'&&N<=0)
        {
            validity = false;
            N--;
        }
        else if(c==')')
        N--;
    }
    if(validity)
    {
        if(N==0)
        cout<<"VALID "<<N;
        else
        cout<<"INVALID "<<N;
    

    }
    else cout<<"INVALID "<<N;
}