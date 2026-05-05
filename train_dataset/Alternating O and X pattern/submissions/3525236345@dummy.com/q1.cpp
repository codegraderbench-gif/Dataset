#include<simplecpp>
main_program{
    int n,i,j;
    cin>>n;
    if((n%2)==0)
    {
        for(j=1;j<=n;j++)
        {
         if((j%2)==0)
         {
            for(i=1;i<=(j-1);i++)
            {
                cout<<" ";
            }
            for(i=1;i<=((n-j)/2);i++)
            {
             cout<<"OX";
            }
            cout<<"O"<<endl;
         }
         else
         {
            for(i=1;i<=(j-1);i++)
            {
                cout<<" ";
            }
            for(i=1;i<=((n-j+1)/2);i++)
            {
                cout<<"OX";
            }
            cout<<endl;
         }
        }
        
    }
    else
    {
        for(j=1;j<=n;j++)
        {
         if((j%2)!=0)
         {
            for(i=1;i<=(j-1);i++)
            {
                cout<<" ";
            }
            for(i=1;i<=((n-j)/2);i++)
            {
             cout<<"OX";
            }
            cout<<"O"<<endl;
         }
         else
         {
            for(i=1;i<=(j-1);i++)
            {
                cout<<" ";
            }
            for(i=1;i<=((n-j+1)/2);i++)
            {
                cout<<"OX";
            }
            cout<<endl;
         }

    }
}
}