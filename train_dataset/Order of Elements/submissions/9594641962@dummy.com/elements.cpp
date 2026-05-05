#include<iostream>

void reverse(int n, int R[]) {

    for(int k=0; k<(n/2); k++) {
        int temp=R[k];
        R[k]=R[n-1-k];
        R[n-1-k]=temp;
    }
    for(int m=0; m<n; m++) {
        std::cout<<R[m]<<" ";
    }    
}

int main () {
    int n;
    std::cin>>n;
    int nums[n];

    for(int i=0; i<n; i++) {
        std::cin>>nums[i];
    }
    
    reverse(n,nums);
    std::cout<<std::endl;

//since the order is reversed, result would be opposite

    for(int j=0; j<n-1; j++) {
        if(nums[j+1]>nums[j])
            std::cout<<"D";
    
        else if(nums[j+1]<nums[j])
            std::cout<<"A";
        
        else if(nums[j]=nums[j+1])
            std::cout<<"B";
        
        else 
            std::cout<<"N";
    }
}