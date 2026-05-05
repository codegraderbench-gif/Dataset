#include <iostream>
using namespace std;
int count(int a,int b){
    if(a==1){
        return 1;
    }
    if(b==1){
        return a;
    }
    return count(a-1,b)+ count(a,b-1);
}
int main(){
    int n,k;
    cin >> n >> k;
    int ans=count(n,k);
    cout << ans;
}
