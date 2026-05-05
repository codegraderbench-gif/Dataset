#include<simplecpp>
main_program 
{
    int n;
    cin>>n;
    int count=0;
    int v=0;
    for(int i=0;i<n;i++)
    {
        char h;
        cin>>h;
        if (i==0 ) 
        {
            if (h=='(') v++;
        }
        if (i==n-1 ) 
        {
            if (h==')') v++;
        }
        if (h=='(') count++;
         if (h==')') count--;
        
    }
    if (v==2 && count==0) cout<<"VALID"<<" "<<count;
    else cout<<"INVAlID"<<" "<<count;
}