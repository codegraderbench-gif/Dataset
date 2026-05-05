#include <iostream>
using std::cout; using std::cin; using std::endl;

void f(int arr1[], int n) {
for (int i=0; i<n; i++) cin >> arr1[i];
}


int main(){
    int n;
    cin >> n;
    
    int arr1[n];
    f(arr1,n);
    
    int arr2[n];
    for(int i=0;i<n;i++){
        arr2[i]=arr1[n-i-1];
    }
    cout<<arr2[n]<<endl;
    if(
    for(int i=1;i<n;i++){
        if(arr2[i]>arr2[i-1])
    })
    {cout<<"A"<<endl;}
    else if(
    for(int i=1;i<n;i++){
        if(arr2[i]<arr2[i-1])
    }
    cout<<"D"<<endl;)
else if(
    for(int i=1;i<n;i++){
        if(arr2[i]==arr2[i-1])
    }
    cout<<"B"<<endl;)
else {
    cout<<N<<endl;
}
}