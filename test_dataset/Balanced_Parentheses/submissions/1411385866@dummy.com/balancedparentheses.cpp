#include<simplecpp>
main_program
{
    int n;
    cin>>n;
    int countopen=0;
    int countclose=0;
    char c1;
    cin>>c1;
    if(c1=='(') countopen+=1;
    else if(c1==')') countclose+=1;
    repeat (n-1)
    {
        char c;
        cin>>c;
        if(c=='(')
        { 
            countopen+=1;
        }
        else if(c==')')
        {
            countclose+=1;
        }

    }
    if(((countopen-countclose)==0) && c1=='(')
    cout<<"VALID 0";
    else cout<<"INVALID "<<(countopen-countclose);
}