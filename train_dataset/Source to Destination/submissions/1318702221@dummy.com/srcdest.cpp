#include <iostream>
using namespace std;

int totalnumberofdistinctpath(int n, int jump[])
{
    if(n == 1) return 0;
    if(n==2) return 1;


    return (totalnumberofdistinctpath(n-1,jump) + totalnumberofdistinctpath(n-2,jump));
}

int main(){
    int n,  jump[100];
    cin >>n;
    for(int i = 0; i< n; i++)
    {
        cin >> jump[i];
    }
    int ans = totalnumberofdistinctpath(n,jump);
    cout << ans << endl;
    
    return 0;
}