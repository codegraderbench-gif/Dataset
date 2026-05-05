#include<iostream>
#include<vector>
using namespace std;

int countseq(vector<int>seq,int n,int k){
    for(int i=0;i<k;i++){
    seq.push_back(n);
    }

countseq(seq, n-1, k);

}

int main(){
    vector<int> seq;
    int n,k;
    cin>>n>>k;
    countseq(seq, n, k);

    //for(int i=0;i<seq.size();i++){
       // cout<<seq[i];
    }
