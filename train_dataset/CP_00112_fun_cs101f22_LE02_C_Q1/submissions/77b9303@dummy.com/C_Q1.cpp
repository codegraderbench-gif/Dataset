#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *A,int n){
while(true){
if(A[0]<A[1]){
for(int i=0;i<n-1;i++){
       if(A[i]<A[i+1]){
           }
        else{
         return 3;
        break;
         }
     }
return 1;
break;
}
else{

if(A[0]>A[1]){
for(int i=0;i<n-1;i++){
       if(A[i]>A[i+1]){
           }
        else{
         return 3;
        break;
         }
}
return 2;
break;
}




return 3;
break;
}
}}
int main(){
int n;
cin>>n;
int A[n];
for(int i=0;i<n;i++){
cin>>A[i];

}
cout<<isIncreasingDecreasing(A,n);

}
