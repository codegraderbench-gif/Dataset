#include <iostream>

using namespace std;

struct Memo {

   static const int NMAX = 200;
   bool filled[NMAX] = {};
   int memo[NMAX];
   bool has(unsigned i) { return filled[i]; }
   int get(unsigned i) { return memo[i]; }
   void add(unsigned i, int val) {
       memo[i] = val;
       filled[i] = true;
   }
};


int Collect(int A[], int k, int n, Memo& ne){
    int collect1 = 0, collect2 = 0;
    if(k + 2 < n){
        if(ne.filled[k+2]){
            collect1 = A[k] + ne.memo[k+2];
        } else {
            ne.memo[k+2] = Collect(A, k + 2, n, ne);
            ne.filled[k+2] = 1;
        }
        collect1 = A[k] + ne.memo[k+2];
    }
    else
        collect1 = A[k];
    
    if(k + 1 < n){
        collect2 = Collect(A, k+1, n, ne);
    } else collect2 = 0;
    if(collect1 > collect2){
        return collect1;
    }else {
        return collect2;
    }
}

int main(){
    Memo ne;
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    cout << Collect(arr, 0, n, ne);
}