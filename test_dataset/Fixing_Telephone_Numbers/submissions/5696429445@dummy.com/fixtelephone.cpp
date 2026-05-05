#include<simplecpp>
main_program{
    int m,n,s=0,s1,a,x=0,i;
    cin>>m;
    cin>>n;
    if(m<=9999 && m>=0 && n<=9999 && n>=0)
      {s=m+n;
       s1=s;
       if(s<=9999)
         {if(s<1000)
           {cout<<"invalid";}
          else
             {for(i=1;i<=4;i++)
                {x=x*10+s%10;
                   s/=10;}
              a=x%10;
              if(a==2||a==6||a==9)
                cout<<"invalid";
              else if(a==5||a==7||a==8)
                 cout<<"2576"<<s1;
              else if(a==1||a==3||a==4)
                  cout<<"2159"<<s1;
             }
         }
         else cout<<"invalid";
      }
      else cout<<"invalid";
}
          
          

         
