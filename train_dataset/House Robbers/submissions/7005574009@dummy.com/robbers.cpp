#include<iostream>
#using namespace std;
struct Memo {
static const int NMAX = 90;
bool filled[NMAX] = {};
unsigned long long memo[NMAX];
Members can be initialised in the struct declaration
bool has(unsigned i) { return (i<NMAX) && filled[i];
unsigned long long get(unsigned i);
void add(unsigned i, unsigned long long val) {
if(i>=NMAX)
throw std::invalid_argument("Out of memo-ization range!");
memo[i] = val; filled[i] = true;
}
}
};

int collect (int A[], int k){
    if memo.has(n) return memo.get(n);
    if 
    



}
int main(){
    int n;
    cin >. n;
    int A[n];
    for ( int i=0; i<n; i++){
        cin >> A[i];
        
    }
}