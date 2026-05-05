#include<iostream>
#include<vector>
using namespace std;

void seq(vector<int>& arr ,vector<int>& curr, int i , vector<int> &ans , int k){
    if(curr.size() == k ){
        ans.push_back(1);
        return ;
    }
    if(i == arr.size()){
        return ;
    }
    curr.push_back(arr[i]);
    seq(arr , curr , i , ans ,k);
    curr.pop_back();
    seq(arr , curr , i+1 , ans , k);
}
int main(){
    int n , k;
    cin>>n>>k;
    vector<int> arr(n,0);
    vector<int> curr;
    vector<int> ans;
    for(int i = 0 ; i<n ; i++){
        arr[i] = 1+i;
    }

    seq(arr ,curr , 0 , ans , k );
    int count = ans.size();
    cout<<count;
return 0;
}