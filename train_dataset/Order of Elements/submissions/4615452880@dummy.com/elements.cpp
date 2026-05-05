#include<iostream>
using namespace std;
int swap(int x,int y){
    int temp;
    temp=x; x=y ; y=temp;
}
int main(){
    int n;
    cin>>n;
    int nums[n];
    for (int i=0;i<n;i++){
        cin>> nums[i];
    }
    for (int i=0;i<n/2;i++){
        swap(nums[i],nums[n-i-1]);
        
    }
    for(int i=0;i<n;i++){
        cout<< nums[i];
    }
    cout<< endl;
    for(int i=0;i<n;i++){
    if ( nums[i]=nums[i+1])
    cout<< 'B'; break;
    if ( nums[i]>nums[i+1])
    cout<< 'D'; break;
    if ( nums[i]<nums[i+1])
    cout << 'A'; break;
    else 
    cout << 'N';
    } 
    
    
    
    

}