#include<simplecpp>
main_program{
    int n,i=1,opencount=0,closecount=0,s=0,p=0;
    cin>>n;
    for(i=1;i<=n;i++)
    {
        char c;
        cin>>c;
        if (c=='(')
        { 
            opencount=opencount+1;
        }
        if (c==')')
        {
            closecount=closecount+1;
        }
        if ((i==1 && c!='(') || (i==n && c!=')'))
        {
            p=p+1;
        }
    }
    s=opencount-closecount;
    if ( p==0 && s==0)
    {
        cout<<"VALID"<<" "<<s; 
    }
    if (p!=0)
    {
        cout<<"INVALID"<<" "<<s;
    }
    

}