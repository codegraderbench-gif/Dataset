#include<iostream>
using namespace std;
struct Memo {

   static const int NMAX = 200;
   bool filled[NMAX] = {};
   int memo[NMAX];
   bool has(unsigned i) { return filled[i]; }
   int get(unsigned i) { return memo[i]; }
   void add(unsigned i, int val) {
       memo[i] = val;
       filled[i] = true;
   }
};
int cal1(int arr[] , int n,int i, int sum, int memo[], int k){
    if(i>=n){
        return sum;
    }
    if(memo[k]!=-1){
        return memo[k];
    }
    memo[k]=sum+arr[i];
    sum=sum+arr[i];
    return cal1(arr,n,i+2,sum,memo,k+1);
}
int cal2(int arr[] , int n,int i, int sum, int memo[], int k){
    if(i>=n){
        return sum;
    }
    if(memo[k]!=-1){
        return memo[k];
    }
    memo[k]=sum+arr[i];
    sum=sum+arr[i];
    return cal2(arr,n,i+2,sum,memo,k+1);
}

int main(){
    Memo m;
    for(int i=0;i<201;i++){
        m.memo[i]=-1;
        }
     int n;
     cin>>n;
     int arr[n];
     for(int i=0;i<n;i++){
        cin>>arr[i];
     }
     int sum1=cal1(arr,n,0,0,m.memo,0);
     for(int i=0;i<201;i++){
        m.memo[i]=-1;
     }
     int sum2=cal2(arr,n,1,0,m.memo,0);
     if(sum1>sum2){
        cout<<sum1<<endl;
     }else{
        cout<<sum2<<endl;
     }

 



    return 0;
}