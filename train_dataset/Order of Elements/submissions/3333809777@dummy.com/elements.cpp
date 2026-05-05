#include <iostream>
using namespace std;

int main(){
     int n;
     cin>>n;

     int nums[n];

     for(int i=0; i<n; i++){
        cin>>nums[i];
     }

     int numsr[n];

     for(int i=0; i<n; i++){
        numsr[i]= nums[n-i-1];
     }
     
     for(int i=0; i<n; i++){
        cout<<numsr[i]<<" ";
     }
int max = nums[0];
int min = nums[0];
int eq = nums[0];



for(int i=1;i<n+1;i++){
    if(max<=nums[i]) max=nums[i];}
    if(max==nums[n-1] && max!=nums[0]) cout<<"A";

for(int i=1;i<n+1;i++){
    if(min>=nums[i]) min=nums[i];}
    if(min==nums[n-1]&& min!=nums[0]) cout<<"D";

for(int i=1;i<n+1;i++){
   if(eq==nums[i]) eq= nums[i];}
   if(eq==nums[n-1] && eq==nums[0]) cout<<"B";
 


}
