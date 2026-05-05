#include <iostream>
using namespace std;
int main(){
    int n;
    int arr[n];
    int X;
    cin>>n;
    for(int i=0;i<n;i++){cin>>arr[i];}
    cin>>X;
for(int j=n-1;j>=0;j--){cout<<arr[j]<<" ";}
int sum=0;
for(int i=0;i<n;i++){
    if(arr[i]>X){sum+=arr[i];}
}
    cout<<endl<<sum;

}