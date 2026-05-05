#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int nums[n];
    for(int i=0; i<n; i++) cin>>nums[i];
    for(int i=n-1; i>=0; i--){
       cout<<nums[i]<<" ";
    }
    cout<<endl;
    bool A=0,D=0,B=0,N=0;

    for(int i=0; i<n-1; i++){
        if((nums[i]>nums[i+1])||(nums[i]== nums[i+1])){D=1;}
       
        else{D=0; break;}
    }
    for(int i=0; i<n-1; i++){
       
        if((nums[i]<nums[i+1])||(nums[i]== nums[i+1])){A=1;}
        else{A=0; break;}
    }
    for(int i=0; i<n-1; i++){
        if(nums[i]==nums[i+1]){B=1;}
        else{B=0; break;}
    }
    if ((A&&B)||(D&&B)){A=0;D=0;B=1;}
    if(B) cout<<"B";
    else if(A) cout<<"A";
    else if(D) cout<<"D";
    else cout<<"N";

}