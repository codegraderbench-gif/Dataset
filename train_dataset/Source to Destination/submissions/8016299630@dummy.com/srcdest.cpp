#include<iostream>
#include<iostream>
#include<vector>

int now (int n;vector<int>jump;intp){
    int step
    if (p=n-1){
        return 1 ;
    }
    if (p=n-2){
        return 2;
    }
    step = now(n,jump,p+1);
    return step;
}
   

int main(){
    int n;
    cin>>n;
    vector<int> jumps(n);
    cin>>n;
    for(i=0,i<n,i++){
        cin>> jumps[i];
    }
    cout<<now(n,jump 0);
    
}