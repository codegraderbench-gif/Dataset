#include<iostream>
using namespace std;
int n;
int length=n; 
for(int i=0;i<n;i++){
    cin>>arr[i];
}
int totalpaths(int n,int arr[p],length){
       if(n==0||length<0) {return 0;}
       else if(length==0) {return 1;}
       else totalpaths=totalpaths(n,arr[p],length-arr[p])+totalBoarding(n,arr[p-1],length);

    }



int main(){
    int n;
    cin>>n;
    int length=n;
    int p=n
    totalpaths(n,arr[p],length);
}