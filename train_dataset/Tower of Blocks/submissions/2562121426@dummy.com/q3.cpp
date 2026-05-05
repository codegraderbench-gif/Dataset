#include<iostream>
using namespace std;

int wayswith1(int n,int k){
    if(k==1&&n==1){
        return 1;
    }
    
}

int wayswith1(int n,int k){
    if(n<0 || k<0){
        return 0;
    }
    if(k==0){
        return wayswith1(n-2,k)+wayswith1(n-3,k);
    }
    if(n==0){
        return 0;
    }
    if(n==1 && k==1){
        return 1;
    }
    if(n<k){
        return 0;
    }
    return wayswith1(n-1,k-1)+wayswith1(n-2,k)+wayswith1(n-3,k);
    

}

int main(){
    int n,k;
    cin>>n>>k;
    cout<<wayswith1(n,k);

}