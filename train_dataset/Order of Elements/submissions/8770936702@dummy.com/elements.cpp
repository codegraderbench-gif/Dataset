#include<simplecpp>
int main(){
    int nums[800];
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    while(int j>=i){
      for(int i=0 && int j=n-1){
        temp=nums[i];
        nums[i]=nums[j];
        nums[j]=temp;
      }
      for(int i=0;i<n;i++){
      cout<<nums[i]
      }
    }
    for(int i=0;i<n;i++){
        if(nums[i]==nums[i+1]){
            cout<<"B"<<endl;
        }
        else if(nums[i]>nums[i+1]){
            cout<<"A"<<endl;
        }
        else if(nums[i]<nums[i+1]){
            cout<<"D"<<endl;
        }
        else{
            cout<<"N";
        }

    }
}