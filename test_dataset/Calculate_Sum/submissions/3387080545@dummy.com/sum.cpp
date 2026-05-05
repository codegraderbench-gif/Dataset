#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int lab[n];
    for(int i=0;i<n;i++)
    cin>>lab[i];
    int m;
    cin>>m;
    for(int i=n-1;i>=0;i--)
    cout<<lab[i]<<" ";
    cout<<endl;
    int sum=0;
    for(int k=0;k<n;k++)
    if(lab[k]>m) sum=sum+lab[k];
    cout<<sum;
}