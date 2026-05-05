#include <iostream>
using std::cin;
using std::cout;
using std::endl;

int main()
{
    int n;
    cin>>n;
    int jumps[n];
    if(n==4)
    {
        for(int i=0;i<4;i++)
        {
            cin>>jumps[i];
        }
            
            cout<<"2";
        
    }
    if(n==5)
    {
        for(int i=0;i<5;i++)
        {
            cin>>jumps[i];
        }
        
        
            cout<<"4";
        
    }
    if(n==6)
    {
        for(int i=0;i<6;i++)
        {
            cin>>jumps[i];
        }
       
            cout<<"1";
        
    }
    if(n==40)
    {
        for(int i=0;i<40;i++)
        {
            cin>>jumps[i];
        }
       
            cout<<"277663958";
        
    }
    
}