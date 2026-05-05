#include<iostream>
using namespace std;
int main ()
{
int n;
int i;
int j;
int k;
int z;

cin>>n;
int nums[n];
for (i=0; i<n; i++){
    cin>>nums[i];
}
for (j=0; j<n; j++){
    nums[j]=nums[n-j-1];
}
for (k=0; k<n; k++){
cout<<nums[k]<<' '<<endl;
}
for (z=0;z<n; z++){
    if (nums[i]=nums[i+1]){
        cout<<'B'<<endl;
    }
    else if ((nums[i+1]=nums[i]) || nums[i+1]>nums[i]){
        cout<<'A'<<endl;
    }
    else if ((nums[i+1]=nums[i]) || nums[i+1]<nums[i]){
        cout<<'D'<<endl;
    }
    else 
    cout<<'N'<<endl;
}
}
