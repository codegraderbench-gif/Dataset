#include <simplecpp>
main_program
{   int n;int n1;int count;char c1;
        cin>>n;
        int i;
      while(n1<n)
      {
              char c;
                      cin>>c;n1++;
                    if(!(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'))
                          continue;
                    else
                      while(n1<=n)
                      {
                              cin>>c1;n1++;
                         if(c1=='a'||c1=='e'||c1=='i'||c1=='o'||c1=='u')
                            continue;
                         else
                         {
                                 count++;
                                 break;
                         }
   }

              }
              if(c1=='a'||c1=='e'||c1=='i'||c1=='o'||c1=='u')
                            count++;
         
              cout<<count;
               }
