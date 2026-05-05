#include<iostream>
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

int Collect(int a[],int k,int n,Memo&memo){
    if (memo.has(k)) return memo.get(k);
if(k>n-1)return 0;
else if (k==0) return a[0];
else if (k==1)return((a[0]>=a[1])?a[0]:a[1]);

int ans=(((a[k]+Collect(a,k-2,n,memo))>=Collect(a,k-1,n,memo))?(a[k]+Collect(a,k-2,n,memo)):(Collect(a,k-1,n,memo)));
memo.add(k,ans);
return ans;}

int main(){
int n;
Memo memo;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
cin>>arr[i];
}
cout<<Collect(arr,n-1,n,memo);

}