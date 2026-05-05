#include<simplecpp>
main_program
{
    char c1,c2;
    cin>>c1>>c2;

    
    if((c1=='r' || c1=='s') && (c2=='r' || c2=='s'))
    {
        if(c1==c2)
        {
            cout<<'T'<<endl;
            return 0;
        }
        int z= ( c1=='r' ? 1:2 );
        cout<<z<<endl;
    } 

    if((c1=='s' || c1=='p') && (c2=='s' || c2=='p'))
    {
        if(c1==c2)
        {
            cout<<'T'<<endl;
            return 0;
        }
        int z= ( c1=='s' ? 1:2 );
        cout<<z<<endl;
    } 
    if((c1=='p' || c1=='r') && (c2=='p' || c2=='r'))
    {
        if(c1==c2)
        {
            cout<<'T'<<endl;
            return 0;
        }
        int z= ( c1=='p' ? 1:2 );
        cout<<z<<endl;
    }
  }