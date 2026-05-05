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
int calc()
int main(){
    int n;
    cin>>n;
    it a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    
    return 0;
}
