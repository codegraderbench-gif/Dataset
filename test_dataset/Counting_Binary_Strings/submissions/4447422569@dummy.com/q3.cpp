#include<iostream>
using namespace std
int countBinarystrings(intn,intk,int prev){
    if(k<0)return 0;
    if (n==0)return(k==0)?1:0;

    if(prev==1)
       return countBinarystrings(n-1,k,0);

       return countBinaryStrings(n-1,k,0)+
       return countBinaryStrings(n-1,k-1,0);}

    int main(){
        int n=4,k=2;
        int result countBinaryStrings(n,k,0);

        cout<<"number of validstrings":<<result<<endl;
        return 0;
    }
    
    
