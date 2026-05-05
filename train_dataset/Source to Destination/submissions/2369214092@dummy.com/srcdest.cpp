#include <iostream>
using namespace std;
int totalways(int n, int jumps[], int curr_index);
int main()
{
    int n; cin>>n; int jumps[n];
    for(int i = 0; i< n; i++)
    {
        cin >> jumps[i];
        
    }
    cout << totalways(n, jumps, 0);
}

int totalways(int n, int jumps[], int curr_index)
{
    int total = 0;
    if (n==2) return 1;
    if (curr_index > n-1) return 0;
    else if (curr_index == n-1) return 1;
    else {
    for(int i = 1;i<= jumps[curr_index] ;i++)
    {
        total+=totalways(n , jumps, curr_index + i);
    }}
    

    return total;


}