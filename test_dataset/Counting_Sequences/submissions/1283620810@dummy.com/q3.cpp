#include <iostream>
using namespace std;
int number_of_non_decreasing_sequences(int n,int k){
        if(n==1)
         return 1;
        if(k==1)
         return n;
        return number_of_non_decreasing_sequences(n-1,k)+number_of_non_decreasing_sequences(n,k-1);            
}
int main() {
        int n,k;
        cin>>n>>k;

cout << number_of_non_decreasing_sequences(n,k) << endl;

}