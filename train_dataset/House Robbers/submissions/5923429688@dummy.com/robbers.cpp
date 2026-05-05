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

int collect(int arr[] , int k){
        
       Memo memo;

     if(k<=0) return 0;
     
    else if(memo.has(arr[k-1])) return memo.get(arr[k-1]);

     int ans=0;

     ans = arr[k-1] + collect(arr , k-2);   

      memo.add(k-1, ans);

     

}


int main(){
   int N;
   cin>>N;
   int arr[N];
   for(int i=0; i<N ; i++){
    cin>>arr[i];
   }
   
   int ans1, ans;
   ans=collect(arr , N);
   ans1= collect(arr, N-1);
   
   cout<<(ans > ans1 ? ans: ans1);

}