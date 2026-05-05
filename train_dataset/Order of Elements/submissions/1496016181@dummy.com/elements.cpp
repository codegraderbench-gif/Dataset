#include<iostream>
#include <vector>
using std::cout; using std::cin; using std::endl;
std::vector<int> nums;
std::vector<int> help;
int main(){
    int n;
    cin>>n;
    int r;
    int t;
    int countA = 0;
    int countB = 0;
    int countD = 0;
    for(int i = 0; i < n;i++){
        cin>>r;
        nums.push_back(r);
    }
    for(int i = 0; i < n;i++){
        t = nums[n - 1 - i];
        help.push_back(t);
        cout<<t<<" "; 
    }
    cout<<endl;
    for(int i = 1; i < n; i++){
        if(help[i]>=help[i - 1]){
            countA++;
        }
    }
    for(int i = 1; i < n; i++){
        if(help[i]<=help[i - 1]){
            countD++;
        }
    }
    for(int i = 1; i < n; i++){
        if(help[i]==help[i - 1]){
            countB++;
        }
    }
    if(countB == n - 1){
        cout<<'B';
    }
    else if(countD==n - 1){
        cout<<'A';
    }
    else if(countA == n - 1){
        cout<<'D';
    }
    else{
        cout<<'N';
    }
}