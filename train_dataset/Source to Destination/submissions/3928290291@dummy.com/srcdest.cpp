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
void recur(int i,int j,int X[],int& count){
    if(i==j){
        count++;
        return;
    }
    else{
        for(int k=1;k<=X[i];k++){
            if(i+k<=j)
                recur(i+k,j,X,count);
            else{
                break;
            }
        }
    }
}
int main(){
    int n;
    cin>>n;
    int X[n];
    for(int i=0;i<n;i++){
        cin>>X[i];
    }
    int k=0;
    int& count=k;
    recur(0,n-1,X,count);
    cout<<k;
}