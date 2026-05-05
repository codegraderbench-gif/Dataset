#include<iostream>
using std::cin; using std::cout; using std::endl;
int main(){
int n;
cin>>n;
int vector[n];
int reverse[n];
for(int i=0;i<n;i++){
    cin>>vector[i];
}
for(int j=0;j<n;j++){
    if(vector[j]%2!=0){
        vector[j]=0;
    }
}
for(int k=0;k<n;k++){
reverse[k]=vector[n-k-1];
cout<<reverse[k];
}
}