#include<iostream>
using namespace std;
int main(){
bool b=0;
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
cin>>arr[i];
}
int k[n];
for(int j=0;j<n;j++){
k[n-1-j]=arr[j];
}

for(int j=0;j<n;j++){
cout<<k[j]<<" ";
}

cout<<endl;

for(int j=0;j<n-1;j++){
if(arr[j]==arr[j+1]){
    b=true;
}
else {
    b=false;
    break;
}}
if(b){
    cout<<"B";
return 0;
}


for(int j=0;j<n-1;j++){
if(arr[j]<=arr[j+1]){
    b=true;
}
else {
    
    b=false;
    break;
}}
if(b){
    cout<<"A";
    return 0;
}



for(int j=0;j<n-1;j++){
if(arr[j]>=arr[j+1]){
    b=true;
}
else {
    b=false;
    break;
}}
if(b){
    cout<<"D";
    return 0;
}

if(b==0){
    cout<<"N";
}




}