#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> peak;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        peak.push_back(a);
    }
    for(int i=n-1;i>=0;i--){
        cout<<peak[i]<<" ";
    }
    
    for(int i=1;i<n-1;i++){
        int x=i-1;
        int y=i+1;
        if(peak[i]>peak[x] && peak[i]>peak[y]){
            cout<<endl<<i;
            break;
        }
    }
    
}