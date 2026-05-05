#include<iostream>
using namespace std;
int checkasc(int arr){
    
}
int main(){
    int n;
    int count=0;
    bool change=false;
    cin>>n;

    int nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    for(int i=n-1;i>=0;i--){
        cout<<nums[i]<<" ";
    }
    cout<<endl;

    for(int i=1;i<n;i++){
        
      if(nums[0]==nums[i])
      count++;

    }
    if(count==n-1){cout<<"B";
    change=true;
    return 0;
    }
    int c=0;
    for(int i=0;i<n-1;i++){
        if(nums[i]>=nums[i+1])
        c++;
    }
   if(c==n-1)
   {cout<<"D";
   change = true;
   return 0; 
   }
    

        int k=0;
    for(int i=0;i<n-1;i++){
        if(nums[i]<=nums[i+1])
        k++;
    }
   if(k==n-1)
   {cout<<"A";
   change=true;
   return 0; 
   
    }
    if(change==false){cout<<"N";}
}