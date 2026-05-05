#include<iostream>
using namespace std;


int countsequence(int n, int k, int current){
    if (k == 0) return 1;
    int count = 0;
    for (int i = current ; i <= n; ++i){
        count += countsequence(n,k-1,i);
    }
    return count;
}

int main(){
    int n,k;
    cin >> n >> k;
    int result = countsequence(n,k,1);
    cout << result << endl;

    return 0;
}
    
    
     
