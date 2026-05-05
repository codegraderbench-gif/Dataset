#include <simplecpp>

int main(){
   int n,N,o=0,c=0;
   char a;
   cin>>n>>a;
   repeat(n){
    if(a=='('){
        o++;
    }
    else if(a==')')
    c++;
   }
    N=o-c;
    cout<<N;
}