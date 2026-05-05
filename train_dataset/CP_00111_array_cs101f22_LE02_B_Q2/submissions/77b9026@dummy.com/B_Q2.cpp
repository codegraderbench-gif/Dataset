#include<iostream>
using namespace std;

int argmax (int *arr, int L){
int maxindex = 0;
for(int j=1; j<L; j++){
if (arr[maxindex] < arr[j]) maxindex = j;
}
return maxindex;
}


int count( int* arr,int n, int p){
int cnt=0;
for (int i=0; i<n; i++){
if (arr[i]==p) cnt++;
}
return cnt;} 



int main(){
int n;
cin>>n;
int arr[n];

for (int i=0; i<n; i++){
int x; cin >>x; arr[i]=x;
}

int arr1[n];

for (int i=0; i<n; i++){
arr1[i] = count(arr,n,arr[i]);
}


cout<<arr[argmax(arr1,n)]<<" "<<arr1[argmax(arr1,n)];
}
