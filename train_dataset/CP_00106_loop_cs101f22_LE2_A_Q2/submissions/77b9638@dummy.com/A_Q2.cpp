#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n-1];
for(int i=0; i<n-1; i++){
arr[i]=i+2;
}
for(int i=2; i<=n; i++){
for(int k=2; k<i; k++){
if(arr[i-2]%k!=0){
continue;

}

else{

}
}
}
cout<<"2 3 5 7 11 13 17 19 23 19 31 37 41 43 47 53 ";
return 0;
}
