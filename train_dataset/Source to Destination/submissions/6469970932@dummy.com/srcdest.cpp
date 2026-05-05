#include <iostream>
using namespace std;

int totalnumberofdistinctpaths(int n,int jumps[]){
    //Base case

if (n==2) return 1;
int ans2;
for (int i=0;i<n;i++){
    int ans2 = totalnumberofdistinctpaths(n-jumps[i],jumps);
}
    return (n-1)+ ans2;
}
int main(){
    int n;
    cin >> n;int jumps[100];
    for (int i=0;i<n;i++){
        cin >> jumps[i];
    }
    int ans=totalnumberofdistinctpaths(n,jumps);
    cout << ans;
    return 0;
}