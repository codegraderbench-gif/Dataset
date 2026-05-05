#include<iostream>
using std::cout; using std::cin; using std::endl;
int main(){
int arr[101];
int a ;
cin >> a;
for(int i=0;i<a;i++){
    cin>>arr[i];
}
int b[101];
for(int i=0;i<a;i++){
    b[i]=arr[a-i-1];
}
for(int i=0;i<a;i++){
    cout<<b[i]<<" ";
}
cout<<endl;
int d[]={};
for(int j=0;j<a;j++){
    if (arr[j]%2==0){
        d[j]=arr[j];
    }
    else d[j]=0;
    continue;
}
for(int i=0;i<a;i++){
    cout<<d[i]<<" ";
}
}