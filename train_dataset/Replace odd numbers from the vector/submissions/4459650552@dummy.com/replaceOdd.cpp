#include<iostream>

int main(){
    int I[100]={};
    int n;
    std::cin>>n;
    for(int i=0;i<n;i++){
        std::cin>>I[i];
    }
    for(int i=n-1;i>=0;i--){
        std::cout<<I[i]<<" ";
    }
    std::cout<<std::endl;
    for(int i=0;i<n;i++){
        if(I[i]%2 == 1) I[i]=0;
    }
    for(int i=0;i<n;i++){
        std::cout<<I[i]<<" ";
    }
    return 0;
}