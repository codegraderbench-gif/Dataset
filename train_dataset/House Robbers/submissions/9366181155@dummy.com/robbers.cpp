#include<iostream>
using namespace std;
int total1=0 ;
int j=0 ;
int theft1(int j, int n, int a[]){
   if(j>=n) return total1;
   else return a[j]+theft1(j+2,n,a) ;
}
int total2=0 ;
int k=1 ;
int theft2(int k, int n, int a[]){
   if(k>=n) return total2;
   else return a[k]+theft2(k+2,n,a) ;
}
int main(){
    int n;
    cin >> n ;
    int a[n];
    for(int i=0;i<n;i++){
        
        cin >> a[i];
    }
    int c= theft1(j,n,a);
    int b= theft2(k,n,a);
    if(c>=b)
     cout << c;
     else cout << b;
}