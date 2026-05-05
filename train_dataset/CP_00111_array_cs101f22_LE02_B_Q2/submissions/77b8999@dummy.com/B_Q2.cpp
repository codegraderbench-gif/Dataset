#include<iostream>
using namespace std;
int main(){
           int n,x,m;
           cin>>n;
           int a[n];

           for(int i=0;i<n;i++){
               cin>>a[i];}
        int i=0;
         int c[i]={0};
          for( i=0;i<n-1;i++){
       
              for(int j=i+1;j<n;j++){
                    if(a[i]==a[j]) {c[i]++;}
             }
          m=0;
         if(c[i]>m) {m=c[i];x=i;}
         }
         cout<<a[x]<<" "<<m;
}

