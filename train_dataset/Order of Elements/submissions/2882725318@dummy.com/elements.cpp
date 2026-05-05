#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int nums[n];
    for(int i=0;i<n;i++){
        cin>> nums[i];
    }
    for(int i=n-1;i>=0;i--){
        cout<<nums[i];
    }
    bool A,B,D;
    for(int i=1 ;i<n;i++){if (nums[i]==nums[0]) B = true;
                            else B = false;}
    for(int i=0 ; i<n-1;i++){if(nums[i]<=nums[i+1]) A =true;
                            else A =false;}
    for(int i=0 ; i<n-1;i++){if(nums[i]>=nums[i+1]) D=true;
                            else D =false;}
    if(B){ cout<<"B";}
    else if (A){cout<<"A";}
    else if (D){cout<<"D";}
    else cout<<"N"<<endl;
}