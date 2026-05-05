#include<iostream>
int main(){
        int ncA,ncB,dbA,dbB,opA,opB;
        std::cin>>ncA>>dbA>>opA;
        std::cin>>ncB>>dbB>>opB;
        if((ncA&&ncB)&&(dbA||dbB)&&(opA||opB)) std::cout<<"compatible";
        else std::cout<<"not compatible";
}

