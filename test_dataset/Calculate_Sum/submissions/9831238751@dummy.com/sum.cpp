#include<iostream>
int main(){
    int N,X;
    std::cin>>N;
    int arr[N];
    for(int i=0;i<N;i++){
        std::cin>>arr[i];
    }
    std::cin>>X;


    for(int j=N-1;j>=0;j--){
        std::cout<<arr[j]<<" ";

    }
    std::cout<<std::endl;
    int sum=0;
    for(int k=0;k<N;k++){
        if(arr[k]>X){
        sum=sum+arr[k];
    }
    }
    std::cout<<sum;
}
  



    

