#include<iostream>
using namespace std;

void check(int nums[], int n){
     int b=0; int c=0; int d=0;
     for(int i=0; i<n ; i++){
        int maxi=0; int maxs=0; int maxd=0;
        if(nums[i]>nums[maxi]) {
            maxi=i;  b++;
        }
        else if(nums[i]<nums[maxs]){
            maxs=i; c++;
        }
        else if(nums[i]==nums[maxd]){
            maxd=i; d++;
        }
     }

     for(int i=n-1; i>=0; i--){
        cout<<nums[i]<<" ";
    }
       cout<<endl;
      if(b==n-1){
            cout<<"A"<<endl;
        }
      else if(c==n-1){
        cout<<"D"<<endl;
      }
      else if(d==n){
        cout<<"B"<<endl;
      }
      else cout<<"N"<<endl;

}

int main(){
    int N;
    cin>>N;
    int nums[N];
    for(int i=0; i<N ;i++){
        cin>>nums[i];
    }
     check(nums , N);
     
    

}