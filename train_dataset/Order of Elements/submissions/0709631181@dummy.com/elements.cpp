#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int nums[n];
for(int i=0;i<n;i++);{
cin>>nums[n];
}
for(int i=0;i<n;i++){
  swap(nums[i],nums[n-1-i]);
    
}

cout<<nums[n]<<""<<endl;

 if(nums[n-1]<nums[0]);
cout<<"A"<<""<<endl;
 if(nums[n-1]>nums[0])
cout<<"D"<<""<<endl;
 if(nums[n-1]=nums[0])
cout<<"B"<<""<<endl;
if(nums[n-1]!=nums[0])
 cout<<"N"<<""<<endl;

}





