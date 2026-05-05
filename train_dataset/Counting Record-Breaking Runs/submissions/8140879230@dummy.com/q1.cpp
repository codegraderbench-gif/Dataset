#include<simplecpp>
main_program{
        float n, r, c=1, min,i;
        cin>>n;
        cin>>r;
        min=r;
        for( i=0; i<(n-1); i++)
        {
                cin>>r;
                if(r<min){
                        c++;
                        min = r;
                }
        }
        cout<<c;
       }                                                               

