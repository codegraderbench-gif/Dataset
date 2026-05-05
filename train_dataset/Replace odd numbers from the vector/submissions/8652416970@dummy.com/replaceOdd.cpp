#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int n;
    cin>>n;
    
    int arr[100];
    int rev[100];
    int newa[100];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
   
    for(int j=0;j<n;j++)
    {
        
        rev[j]=arr[n-j-1];
        cout<<rev[j]<<" ";
    }
cout<<" "<<endl;
    for(int i=0;i<n;i++)
    {
        newa[i]=arr[i];
        if(newa[i]%2!=0)
        {
            newa[i]=0;
        }
        cout<<newa[i]<<" ";
    }
    
   
    
   
        
        
        
    
}