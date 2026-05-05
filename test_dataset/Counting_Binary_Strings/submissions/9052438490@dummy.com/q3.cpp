#include<iostream>
using namespace std;
void binary(int n, int k, int &count){
    if(n <= 0 || k <=0){
        return ;
    }
    count++;
    binary(n-1, k, count);
    binary(n-2, k-1, count);

}

int main(){
    int n,  k;
    cin>>n>>k;
    int count = 0;
    binary(n,k, count);
    cout<<count;
}