#include<iostream>
using namespace std;
 void path(int jumps[],int i,int target,int& sum){
    if(i==target){
        ++sum;
        return ;
    }
    if(i>target){
        return ;
        
    }
    int possible=jumps[i];
    for(int j=1;j<=possible && i+j<=target+1;j++){

     path(jumps,i+j,target,sum);
    }
    
}
int main(){
    int n;
    cin>>n;
    int jumps[n],sum=0;
    for(int i=0;i<n;i++){
        cin>>jumps[n];
    }
    path(jumps,0,n-1,sum);
    cout<<sum<<endl;
}