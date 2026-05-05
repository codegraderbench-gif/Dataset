#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n+1];
    for (int i = 0; i < n+1; i++)
    {
        arr[i]=i;
    }
    arr[0]=arr[1]=0;
    int p=2;
    while(p<n){
        int k=2;
        while(k*p<=n){
            arr[k*p]=0;
            k++;
        }
        int i=p+1;
        while (p<=n)
        {
            if(arr[i]!=0) {p=arr[i]; break;}
            i++;
        }
    }
    int b=1;
    for (int i = 0; i < n+1; i++)
    {
        if(arr[i]!=0) 
        {cout<<arr[i]<<" ";
        if(b%5==0) cout<<endl;
        b++;}
    }
    
    return 0;  
}