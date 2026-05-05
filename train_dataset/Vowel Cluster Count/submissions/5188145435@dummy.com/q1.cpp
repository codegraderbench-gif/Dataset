#include<simplecpp>
main_program
{
    int n;
    cin>>n;
   
    int vowelcluster=0;
    char prev;
    int count=0;
    for(int i=1;i<=n;i++)
     {
         char x;
         cin>>x;
         if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u')
         {  count++;
              if(count!=1)
           {  if(prev=='a' || prev=='e'||prev=='i'||prev=='o'||prev=='u')
             {   }
             else
             { vowelcluster++;
             }
             
             
             }  
             if(count==1) 
           {  
             vowelcluster++;}
         }
         prev=x;
     
     }
     cout<<vowelcluster;


}