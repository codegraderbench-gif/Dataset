#include <iostream>
using namespace std;
int countBlocks(int n,int k){
   if((n == 0) && (k == 0)){
    return 1;
   }
   if((n < 0) || (n>0 && k<0) || (n ==0 && k!=0)){
    return 0;
   }
   
    return (countBlocks(n-1, k-1) + countBlocks(n-2, k) + countBlocks(n-3, k));
   

}
int main(){
    int n,k;
    cin >> n >> k;
    cout << countBlocks(n,k);
}