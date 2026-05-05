#include <iostream>
#include<vector>
void reverse(std::vector<int> A){
    
    for( int j=(A.size()-1); j>=0; j--){
std::cout<<A[j]<<" ";
    }
}
void odd(std::vector<int> A){
    
    for(int i=0;i<A.size();i++){
        if(A[i]%2==1){std::cout<<"0"<<" ";}
        else std::cout<<A[i]<<" ";
    }
}
int main(){
    int n;
    std::vector<int> A;
    std::cin>>n;
    for (int i=0; i<n;i++){
        int a;
        std::cin>>a;
        A.push_back(a);
    }
    reverse(A);
    std::cout<<std::endl;
    odd(A);
}