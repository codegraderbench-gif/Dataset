#include <iostream>
using namespace std;
int permute(int number){
    int total{};
    int current=number;
    int counter_two =1;
    int counterthree = 1;
    bool check = true;
    while(check){
        for(int two = 0;;two +=2){
            for(int three =0;; three +=3){

                     
            }
        }
    }
}
int tower_of_blocks(int n, int k){
    int sum =0;
    if(k==1){
        

    }
    else if(k==0  || n<=0 ){
        sum = 0;
    }
    else{
        sum = tower_of_blocks(n-1,k-1) + tower_of_blocks(n-2,k) + tower_of_blocks(n-3,k);
    }
    return sum;

}
int main(){
    int n; int m;
    cin >> n>> m;
    cout << tower_of_blocks(n,m);
}