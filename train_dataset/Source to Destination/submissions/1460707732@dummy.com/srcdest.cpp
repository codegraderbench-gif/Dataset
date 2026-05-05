#include<iostream>
using namespace std;
int calc(int arr[],int n,int k=0){
    cin>>n;
    int count;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    };
    if (k=n-1){
        return 1;
    }; // base case;
   

if (arr[k]+k>n-1) {k=k+1 ;
return (calc(arr[],n,k)+1);
}
else {
    return calc(arr[],n,k+1)+calc(arr[],n,k) ;
};
};
 
int main(){
    int n;
    cin>>n;
    int arr[n];
  cout<<calc(arr[],n);

}
