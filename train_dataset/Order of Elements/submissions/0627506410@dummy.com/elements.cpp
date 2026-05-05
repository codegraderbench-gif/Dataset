#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int nums[n];
    bool flag1=false,flag2=false,flag3=false,flag4=false,flag5=false,flag6=false;
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int i=n-1;i>=0;i--){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    int i;
    for( i=0;i<n;i++){
        for(int j=i;j<n;j++){
            if(nums[i]<=nums[j]){

            }else{
                flag4=true;
                break;
            }
        }
        if(flag4==true){break;}
    }
    if(i==n){
        flag1=true;
        cout<<"A";
    }
  int k;
    for( k=0;k<n;k++){
        for(int q=k;q<n;q++){
            if(nums[k]>=nums[q]){

            }else{
                flag5=true;
                break;
            }
        }
        if(flag5==true){break;}
    }
    if(k==n){flag2=true;
        cout<<"D";
    }
    int m;
    for( m=0;m<n;m++){
        for(int l=m;l<n;l++){
            if(nums[m]==nums[l]){

            }else{flag6=true;
                break;
            }
        }
        if(flag6==true){break;}
    }
    if(m==n){flag3=true;
        cout<<"B";
    }
    if(flag1==false&&flag2==false&&flag3==false){
  cout<<"N";
    }
    return 0;
}