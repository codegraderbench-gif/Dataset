#include<iostream>
#include<math.h>
using namespace std;

int reverse(int arr[],int& n){
//      int s=0 ,e=n-i-1;

        //      while(s<=e){
                for(int i=0,j=n-i-1;i<n;i++,j--){
                        swap(arr[i],arr[j]);
                }

                      for(int i=0; i<n;i++){
                 cout<< arr[i];

        }


}


int main(){
int n,x;
cin>>n;

int arr[n];
        for(int i=0; i<n;i++){
        cin>> arr[i];

        }

 reverse(arr,n);

                      for(int i=0; i<n;i++){
                 cout<< arr[i];

cin x;

}
