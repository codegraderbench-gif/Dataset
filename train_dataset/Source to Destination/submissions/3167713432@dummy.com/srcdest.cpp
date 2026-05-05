#include<iostream>
#include<vector>
using namespace std;
struct Memo{
    bool filled[50]={};
    unsigned long long int A[50]={};
    bool has(int i){
        if(filled [i]){return true;}
        else {return false;}

    }
    unsigned long long int get(int i){
        if (filled[i]){return A[i];}
        else return 0;
    }
    void add(int i,unsigned long long int n){
        if(filled[i]){return;}
        else{filled[i]=true;A[i]=n;}
    } 
};
unsigned long long int find(int n,const vector<int> jumps,Memo& memo){
if(n==0){return 1;}
if(memo.has(n)){return memo.get(n);}
else{
    unsigned long long int sum=0;
    for(int i=0;i<n;i++){
        if(jumps[i]>=(n-i)){
            sum+=find(i,jumps,memo);
        }
    }
    memo.add(n,sum);
    return sum;
}
    }


int main(){
    int n;cin>>n;vector<int> jumps;
    for(int i=0;i<n;i++){
        int x;cin>>x;cin.ignore();jumps.push_back(x);
    }
     Memo memo;
    cout<<find(n-1,jumps,memo)<<endl; 
}