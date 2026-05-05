#include<iostream>
int main(){
    int n;
    std::cin>>n;
    for(int i=0;i<n;i++){
        for(int a=1;a<=n;a++){
            if(a<=i){
                    std::cout<<" ";
                    continue;
            }
            if(i%2==0){
                if(a%2==0) std::cout<<"X";
                else std::cout<<"O";
            }
            else{
                if(a%2==0) std::cout<<"O";
                else std::cout<<"X";
            }
        }
        std::cout<<std::endl;
    }
}
