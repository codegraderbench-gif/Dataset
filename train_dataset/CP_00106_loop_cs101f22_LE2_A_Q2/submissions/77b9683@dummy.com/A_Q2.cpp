#include<iostream>
using namespace std;
 void prime_num(int *arr,int n)  {
 	int arr2[n],space=0;
 	for(int i=0;i<n;i++) arr2[i]=arr[i];
    int p=2;
 	   for(int i=0;i<n;i++) {
             for (int j=2;j<n;j++) {
               if (arr2[i]==j*p) arr2[i]=0;
                
             }
 	     }

 	     

 	     for (int i=0;i<n;i++) {
            if (arr2[i]!=0 && arr2[i]!=arr2[n-1]) {
            	p=arr2[i];space++;
            	cout<<p<<" ";
                if(space%5==0)cout<<endl;
               
               for(int i=0;i<n;i++) {
             for (int j=2;j<n/2;j++) {
               if (arr2[i]==j*p) {arr2[i]=0;break;} }}
               	

 	     }
 	     
 	   //for(int i=0;i<n;i++) {
         //    for (int j=2;j<n/2;j++) {
           //    if (arr2[i]==j*p) arr2[i]=0;
 }
}

 int main () {
     int n; cin>>n;
     int arr[n];

     for (int i=0;i<n;i++) {
        arr[i]=i+2;
    }


    prime_num(arr,n);

  }
