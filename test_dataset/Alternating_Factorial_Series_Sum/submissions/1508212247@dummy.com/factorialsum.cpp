#include<iostream>
using namespace std;

 int fact(int x){
    int f=1;   
    for(int i=1 ;i<=x; i++){
        f*=i ;
    }
    return  f;
 }
 int main(){
     int n;
     cin>> n ;
     float sum=0;
     
     for ( int i=1 ;i<=n ;i++){
        if( n%2==0){
            fact(i);
            int a=1/ (fact(i));
            sum+=a ;
        }
        if( n%2!=0){
            fact(i);
            int a= 1/(fact(i));
            sum-=a;
        }
        cout << sum ;
     }
      cout << endl;
    }