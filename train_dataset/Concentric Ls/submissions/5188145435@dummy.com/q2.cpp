#include<simplecpp>
main_program
{
   int n;
   cin>>n;
   for(int i=1;i<=n;i++)
   {
      
        if(i%2==1)
        {  int p=1;
        for(;p<=i;p++)  
        {cout<<'o';}
        for(;p<=n;p++)
           {
            if(p%2==0)
            { cout<<'x';}
            if(p%2==1)
            { cout<<'o';}
        
           }
          
        }
        if(i%2==0)
        { int p=1;
          for(;p<=i;p++)  
          {cout<<'x'; }
        
         for(;p<=n;p++)
           {
            if(p%2==1)
            { cout<<'o';}
            if(p%2==0)
            { cout<<'x';}
        
           }
        }
        
          
      cout<<endl;
      
   
   
   }



}