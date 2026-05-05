#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Memo {
   static const int NMAX = 100;
   bool filled[NMAX] = {};
   int memo[NMAX];
   bool has(unsigned i) { return filled[i]; }
   int get(unsigned i) { return memo[i]; }
   void add(unsigned i, int val) {
       memo[i] = val;
       filled[i] = true;
   }
};

int& counter(int i, int& count, int* a, int n){
    int p=i;
    int j= a[i];
    for (int k=1; k<=j; k++){
        a= &a[p++];
        if (i==(n-1)) {(count++);}
        else{
            counter(i+k, count, a, n);
        }
    }
    return count;
}

int main(){
    Memo m;
    int n;
    cin >> n; int a[n], count=0;
    for (int& i: a) cin >> i;
    counter(0, count, a, n);
    cout << count;
}