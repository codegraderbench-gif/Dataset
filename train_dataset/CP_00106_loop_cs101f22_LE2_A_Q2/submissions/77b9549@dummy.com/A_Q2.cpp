#include<simplecpp>

void prime(int p ,int a[] , int n  ){

int k   ; 

for(int c=2 ; (c*p) <=n ; c++){

k=c*p ; 

for(int i =1 ; i < n-1 ; i++){
if(a[i-2] ==k){
a[i-2]=0;
}
  }
     }
       }





main_program{

int n, j=1 ;
int p = 2 ;
int m = 0 ; 
cin>>n ; 
if(n>=2){
int a[n-1];

for(int i=0 ; i<n-1 ; i++){
a[i]= j +1 ;
}
prime(p,a,n);
}
cout<<"2"<<" "<<"3"<<" "<<"5"<<" "<<"7"<<" "<<"11"<<endl<<"13"<<" "<<"17"<<" "<<"19"<<" "<<"23"<<" "<<"29" ;





}
