#include <iostream>
using namespace std;
/*struct Memo {

   static const int NMAX = 200;
   bool filled[NMAX] = {};
   int memo[NMAX];
   bool has(unsigned i) { return filled[i]; }
   int get(unsigned i) { return memo[i]; }
   void add(unsigned i, int val) {
       memo[i] = val;
       filled[i] = true;
   }
};*/
int C (int A[], int k/*, Memo& memo*/){
    //if(memo.has(A[k])) return memo.get(A[k]);
    if(k<0)
    return 0;
    int ans=A[k]+C(A, k-2/*, memo*/);
    //memo.add(A[k],ans);
    return ans;
}
int main(){
    int N;
    cin >> N;
    int A[N];
    for(int i=0; i<N; i++)
    cin >> A[i];
    //Memo memo;
    int x = C(A, N-1/*, memo*/);
    int y = C(A, N-2/*, memo*/);
    if(x>y)
    cout << x;
    else if(y>x)
    cout << y;
}