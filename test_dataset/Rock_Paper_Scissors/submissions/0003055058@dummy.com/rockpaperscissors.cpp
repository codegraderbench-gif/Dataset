#include<simplecpp>
main_program
    {
    char  a,b;
    char r,p,s;
    if((a==r && b==r) || (a==p && b==p) || (a==s && b==s))
      {
        cout<<"T";
      }
     else if((a==r && b==p) || (a==s && b==r) || (a==p && b==s))
        {
            cout<<"2"; 
        }
        else  if((a==p && b==r) || (a==r && b==s) || (a==s && b==p))
            {
                cout<<"1";
            }
      
    }
    