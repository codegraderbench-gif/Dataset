#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *A,int n){int inc=0,dec=0;
                                         for(int i=0;i<(n-1);i++){
                                                             if(A[i]>A[i+1]){dec++;}
                                                             if(A[i]<A[i+1]){inc++;}
                                                             }
                                                             if(inc==(n-1))return 1;
                                                             else if(dec==(n-1))return 2;
                                                             else return 3;
                                                             
                                        
                                        }
int main(){
          int n;
          cin>>n;
          int arr[n];
          for(int i=0;i<n;i++){cin>>arr[i];}
          int x=isIncreasingDecreasing(arr,n);
          cout<<x;
          
          }
