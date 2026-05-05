#include<iostream>

int main(){
    int n;
    std::cin>>n;
    int A[n];

for(int i=0;i<n;i++){
std::cin>>A[i];
}

for(int i=n-1;i>=0;i--){
std::cout<<A[i]<<" ";
}
std::cout<<std::endl;
for(int i=0;i<n;i++){
  if(A[i]%2==1)
  A[i]=0;
}

for(int i=0;i<n;i++)
std::cout<<A[i]<<" ";
    return 0;
}