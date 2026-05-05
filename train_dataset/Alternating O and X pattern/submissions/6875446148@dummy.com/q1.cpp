#include <simplecpp>

main_program
{
    int n,space=0;
    cin>>n;
    int j=n;
    for(int i=0;i<n;i++)
    {
        repeat(space)
        {
            cout<<" ";
        }
        
        for(int k=1;k<=j;k++)
        {
            if(k%2==1)
            cout<<"O";
            else
            cout<<"X";
        }
        j--;
        space++;
        cout<<"\n";
    }
}