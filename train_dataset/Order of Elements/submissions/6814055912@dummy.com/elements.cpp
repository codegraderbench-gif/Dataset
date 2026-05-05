#include<iostream>
using namespace std;

int main(){
    int x;
    cin>>x;
    int num[x];
    for(int i=0; i<x; i++)
    {
        cin>>num[i];
    }
     
    //printing the reverse array
    for(int i=x-1; i>=0; i--)
        {
        cout<<num[i]<<' ';
        }
    cout<<endl;
  
    //checking the given conditions
    
    for(int i=0; i<x-1; i++)
        {
        if(num[i]==num[++i])
        i++;
        }
      
   
    for(int i=0; i<x-1; i++)
    {
        if(num[i]>num[++i])
        i++;
    }
    
    
    

    for(int i=0; i<x-1; i++)
    {
        if(num[i]<num[++i])
        i++;
    }
        cout<<'N';
    
}