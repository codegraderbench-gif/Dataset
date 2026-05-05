#include<simplecpp>
main_program
{
    int n; 
    cin>>n;
    int i=1;
    int c1=0;
  
    int c2=0;
    bool t=true;
    for(;i<n+1;i++)
    {
        char c;
        cin>>c;
        if(c=='(')
        {c1++;}
        if(c==')')
        {c2++;}
        
        if( c2>c1)
        {t=false;}
        if(i==1 && c!='(')
        {t=false;}
        if(i==n && c!=')')
        {t=false;}
    }
    if((c1-c2)!=0)
    {t=false;}
    if (t==true)
    {cout<<"VALID "<<(c1-c2);}
    else
    {cout<<"INVALID "<<(c1-c2);}
}