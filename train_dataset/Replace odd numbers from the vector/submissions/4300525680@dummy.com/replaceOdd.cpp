#include<iostream>
using namespace std;
int main(){
    int n; std::cin>>n;
  int num[n]={};
 
   for(int i=0; i<n;i++){
    std::cin>>num[i];
   }

   for (int j=n-1;j>=0;j--){
    std::cout<<num[j]<<" ";}
  std::cout<<" "<<endl;
   for(int l=0; l<n;l++){
    if(num[l]%2==1){num[l]=0;
    }
   }
    for(int m=0; m<n;m++){
        std::cout<<num[m]<<" ";
    }
}
