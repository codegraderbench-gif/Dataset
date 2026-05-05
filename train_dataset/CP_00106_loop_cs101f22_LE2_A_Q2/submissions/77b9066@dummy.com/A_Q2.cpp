#include<iostream>
using namespace std;
int findsm(int *a,int n,int &p){
                         int index=-1;
                         for(int i=0;i<n-1;i=i+1){if(a[i]!=0 && a[i]>p){index=i; break;}}
                         return index;
                        }
void mark(int *a,int n,int &p){
                               for(int i=2;i*p<=n;i=i+1){a[i*p-2]=0;
                               }
                               int ind=findsm(a,n,p);
                               if(ind==-1){return;}
                               else{p=ind+2;}
                               mark(a,n,p);
                               }                        
int main(){
int n; cin>>n;
int arr[n-1];
for(int j=0;j<n-1;j=j+1){arr[j]=j+2;}
int p=2;
mark(arr,n,p);
int i=0;
for(int j=0;j<n-1;j=j+1){if(arr[j]!=0){if(i%5==0){cout<<endl;}
                                        i=i+1;
                                        cout<<arr[j]<<" ";}}
    
}