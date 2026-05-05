#include <simplecpp>

int fib(int n){
    if(n==0) return 0;
    if(n==1) return 1;
    if(n>1) return fib(n-1)+fib(n-2);
}

int main(){
    int M, index=0; cin>>M;
    bool ans=true;
    for(int i=0; i<M; i++) {
        int x; cin >> x;
        int prev_index = index;
        for(int j= 0 ; x>=fib(j); j++){
            if (x==0) {index=0; break;}
            if (x==1 && prev_index==1) {index=2; break;}
            if (x==fib(j)) {index=j; break;}
        }
        if (prev_index >= index && index){
            ans = false;
            break;
        }
    }
    cout <<boolalpha <<ans;

}
