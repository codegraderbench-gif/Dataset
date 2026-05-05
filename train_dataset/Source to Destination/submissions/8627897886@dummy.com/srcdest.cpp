#include<iostream>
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
Memo mem;

int steps(int arr[100],int n,int ic=0){
    
    if(ic==n-1)return 1;
    if(ic>n-1)return 0;
    int m=0;
    int i=1;
    for(;i<=arr[ic] && i+ic<=n-1;i++){
        if(mem.has(i+ic)){
        m=m+mem.get(i+ic);
        }
        else
        m=m+steps(arr,n,ic+i);
    }
    mem.add(i+ic,m);
    return m;
    
}

int main(){
    
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
    int ways;
    ways=steps(arr,n);
    cout<<ways;
}