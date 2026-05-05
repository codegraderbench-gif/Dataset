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

int Collect(int A[], int k,  int n, Memo& memo){
    if (memo.has(k)) return memo.get(k);
    if (k > n) return 0;
    if (k != n){
        int y1 = A[k] + Collect(A, k+2, n, memo);
        int y2 = Collect(A, k+1, n, memo);
        int ans;
        if (y1 >= y2) {
           ans = y1;
        }
        else{
            ans = y2;
        }
        memo.add(k, ans);
    }
    else{
        return A[k];
    }
}
int main(){
int n;
Memo memo;
cin >> n;
int* arr = new int[n];
for(int i = 0; i < n; i++){
    int money;
    cin >> money;
    arr[i] = money;
}
int max = 0;
for(int i = 0; i < n; i++){
    int k = Collect(arr, i, n-1, memo);
    if (max < k){
        max = k;
    }
}
cout << max<<endl;

}