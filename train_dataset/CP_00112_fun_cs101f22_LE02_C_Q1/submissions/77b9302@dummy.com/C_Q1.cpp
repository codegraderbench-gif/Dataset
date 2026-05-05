#include<iostream>
#include<cmath>

using namespace std;


int isIncreasingDecreasing(int *a,int n){
    int b=0,c=0;
    
    for(int i=0;i<n-1;i++){
       if(a[i]<a[i+1]){
        b++;
        }
        }
    if(b==n-1){return 1;}
    
    for(int i=0;i<n-1;i++){
       if(a[i]>a[i+1]){
        c++;
        }
        }
    if(c==n-1){return 2;}
    
    if (b!=n-1 && c!=n-1){return 3;}
 }
 
 
 int main(){
 int n,x;
 cin>>n;
 int a[n];
 
 for(int i =0;i<n;i++){
   cin>>a[i];
   }
 x=isIncreasingDecreasing(a,n);
 cout<<x;  
 
 
 
 
 
 }
 
