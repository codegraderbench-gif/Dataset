#include<iostream>
using std::cin,std:: cout,std::endl;
int main(){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    int num;
    cin>>num;
    arr[i]=num;
}
for(int j=n-1;j>=0;j--){
    cout<<arr[j]<<" ";
}
cout<<endl;
for(int j=1;j<n-1;j++){
    if((arr[j]>arr[j-1])&&(arr[j]>arr[j+1])){
        cout<<j;
        break;
    }
}
}