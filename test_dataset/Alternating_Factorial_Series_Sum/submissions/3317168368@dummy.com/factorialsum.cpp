#include <simplecpp>
main_program
{
    int n;
    
    cin >> n;// enter the number of term  
     long s;
     
    int m=n;

    for(int i=1; i<m; i++)
    {
        m=m*i;
    } 
    for (int j=1 ; j<=n ; j++) {
        if(n/2==0)
        {
            s=1-(1/m);

        }
        else
        s=1+(1/m);}
    
    cout<< s;
     
    
    
}
