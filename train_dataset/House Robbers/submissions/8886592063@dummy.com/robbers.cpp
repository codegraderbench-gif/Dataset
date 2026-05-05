#include <iostream>
#include  <vector>
#include <algorithm>
using namespace std;
int maxMoney(vector<int>& A,int k, vector<int>& memo){
    if(k>=A .Size ()) retuen 0;
    if (memo[k] !=-1) return memo [k];
    int robCurrent =A[K]+maxMoney(A,K=2, memo);
    int skipcurrent = maxMoney(A,K+1,memo);
    return 0;
}