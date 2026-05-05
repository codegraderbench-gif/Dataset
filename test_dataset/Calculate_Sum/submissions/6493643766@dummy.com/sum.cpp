#include<iostream>
using namespace std ;

 int main() {
 int i,j,N,X,k;

 cin >> N ;
 int arr[N];
for(i=0;i<=N;i++){
    cin >> arr[i];
}
cin >> X;

     for(j=N;j>0;j--) {
        cout << arr[j] << " ";
     }
     int sum=0;
   for(k=0;k<=N;k++) {
    if(arr[k]>X) {
        sum= sum+arr[k];
    }
   }
   cout << sum << endl;
 }