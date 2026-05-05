#include<iostream>
using namespace std;
 
int main(){
    int n;
    cin>>n;
    int ar[n];
    for (int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
    for (int i=n-1;i>=0;i--)
    {
        cout<<ar[i]<<" ";
    }
    cout<<endl;
    for (int i=0;i<n;i++){
        if (ar[i]%2!=0)
        ar[i]=0;
    }
    for (int i=0;i<n;i++)
    {
        cout<<ar[i]<<" ";
    }
}