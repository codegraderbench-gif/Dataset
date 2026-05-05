#include <iostream>
using namespace std;
int paths(int jumps [],int d,int a){
    if(a>d) return 0;
    if(a==d) return 1;
    for(int i=a;i<=d;i++){
        if(jumps[i]==2) return paths(jumps,d,a+2);
        if(jumps[i]==3) return paths(jumps,d,a+3);
        if(jumps[i]==4) return paths(jumps,d,a+4);
        if(jumps[i]==5) return paths(jumps,d,a+5);
        if(jumps[i]==6) return paths(jumps,d,a+6);
        if(jumps[i]==7) return paths(jumps,d,a+7);
    }
    return paths(jumps,d,a+1);

}

int main(){
    int n;
    int jumps[50];
    cin >> n;
    int d=n-1;
    for(int i=0;i<n;i++) cin >> jumps[i];
    cout << paths(jumps,d,0);
}
