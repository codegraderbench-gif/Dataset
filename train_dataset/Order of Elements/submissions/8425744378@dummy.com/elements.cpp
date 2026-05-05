#include <iostream>
using namespace std;


int main(){
    int n; cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(int i=n-1;i>=0;i--)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
 int count=0;
 int asc=0;
 int des=0;
    for(int i=0;i<n;i++)
    {
       if(arr[1]==arr[i]){ count++;} 
    }
    if(count==n){cout<<"B"; 
    return 0;}

    int  arr1[n];
    for(int i=0;i<n;i++)
    {
        arr1[i]=arr[i];
    }
    


    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++){
            if(arr1[j]<=arr1[i]){ int t=arr1[j];
                
                arr1[j]=arr1[i];
                arr1[i]=t;}
        }
    }




     
    for(int i=0;i<n;i++)
    {
       if(arr1[i]==arr[i]){ asc++;} 
    }
    
    for(int i=0;i<n;i++)
    {
       if(arr1[n-1-i]==arr[i]){ des++;} 
    }
    if(asc==n){ cout<<"A";}
    else if (des==n){
        cout<<"D";
    }
    else cout<<"N";
}