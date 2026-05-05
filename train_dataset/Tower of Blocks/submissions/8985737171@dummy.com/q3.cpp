#include<iostream>
using namespace std;
int ways(int n, int k){
    if(n==1)
       if(k==1) return 1;
       else return 0;
    else if(n==2)
       if(k==0) return 1;
       else if(k==1) return 0;
       else if(k==2) return 1;
       else return 0;
    else if(n==3)
       if(k==0) return 1;
       else if(k==1) return 2;
       else if(k==2) return 0;
       else if(k==3) return 1;
       else return 0;
    else{
        int way=0;
        way=ways(n-1,k-1)+ways(n-2,k)+ways(n-3,k);
        return way;
    }
}
int main(){
    int n,k;
    cin >> n >> k;
    cout << ways(n,k);
}