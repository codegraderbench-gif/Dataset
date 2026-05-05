#include<iostream>
int main(){
    int a;
    std::cin>>a;
    int A[a];
    for(int i=0;i<a;i++){
        std::cin>>A[i];
    }
    for(int i=0;i<a;i++){
      std::cout<<A[a-1-i]<<" ";
    }
    std::cout<<" "<<std::endl;
    for(int i=0;i<a;i++){
        if(A[i]%2!=0){
                A[i]=0;
    }}
        for(int i=0;i<a;i++){
        std::cout<<A[i]<<" ";
    }


}

