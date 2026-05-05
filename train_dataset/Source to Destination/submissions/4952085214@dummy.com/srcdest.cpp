#include <iostream>
using namespace std;
int noofways(int n, int a[]){ 
   
        }
int main(){ 
    int n; 
    cin >> n;
    int jumps[n];
    for (int i=0; i<n;i++){ 
        cin >> jumps[i];
    }
    cout << noofways(n,jumps)<< endl;
}