#include<iostream>
using namespace std; 
int main(){
    int N;
    bool status1=true,status2=true,status3=true,status4=true;
    cin>>N;
    int nums[N];
    for(int i=0;i<N;i++){
        cin>>nums[i];
    }
    for(int i=N-1;i>=0;i--){
        cout<<nums[i]<<' ';
    }
    cout<<endl;
    for(int i=0;i<N-1;i++){
       if (nums[i]==nums[i+1]) status1=false;
       if(status1) {cout<<"N";
       return 0;}   }
       if(status1==false) cout<<"B";
       for(int i=0;i<N-1;i++){
       if (nums[i]<=nums[i+1]) status2=false;
       if(status2) {cout<<"N";
       return 0;}   }
       if(status2==false) cout<<"A";
       for(int i=0;i<N-1;i++){
       if (nums[i]>=nums[i+1]) status3=false;
       if(status3) {cout<<"N";
       return 0;}   }
       if(status3==false) cout<<"D";
return 0;
}