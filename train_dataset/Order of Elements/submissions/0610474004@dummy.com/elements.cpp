#include<iostream>
#include<vector>
using namespace std;
void swap(int &a ,int &b){
    int tmp;
    tmp=a;
    a=b;
    b=tmp;
}

int main(){

    int n,tmp,count1=0,count2=0;
    int nums[n],nums1[n];
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

     for(int i=0;i<n;i++)
    nums1[i]=nums[i];
    for(int i=0;i<n/2;i++){
        
    swap(nums[i],nums[n-i-1]);
}
for(int i=0;i<n;i++){
        cout<<nums[i]<<" ";
}

for(int i=0;i<n-2;i++){
    if (nums1[i]<=nums1[i+1])
    count1++;
    if (nums1[i]>=nums1[i+1])
    count2++;
}

if (count1==n-1)
cout<<"A"<<endl;
if (count2==n-1)
cout<<"D"<<endl;
else
cout<<"N"<<endl;
}