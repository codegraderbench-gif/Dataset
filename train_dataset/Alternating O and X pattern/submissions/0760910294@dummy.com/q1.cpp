#include <simplecpp>
main_program{
 int n;
 cin>>n ;
 for (int i=n;i>0;i--)
    {if (i%2 == 0)
    {
      for (int j=(i/2);j>0 ;j-- )   
      {cout<<"O"<<"X";}
      cout<<endl;     
    }
    else 
    {
      for (int k=(i/2);k>0 ;k-- )   
      {cout<<"O"<<"X";}
      cout<<"O"<<endl; 
    };
    for (int l=1 ;l<=n;l++)
        {cout<<" ";};

}
}