#include<iostream>

int main(){
    int A[100];
    int N;
    std::cin>>N;
    for(int i=0;i<N;i++)
    std::cin>>A[i];
    for(int i=N-1;i>=0;i--){
    if(i!=0)    
    std::cout<<A[i]<<" ";
    else
    std::cout<<A[i]<<std::endl;
    if(A[i]%2!=0)
    A[i]=0;
    }
    for(int i=0;i<N;i++)
    std::cout<<A[i]<<" ";

}