#include <vector>
#include <iostream>
using namespace std; 
int main(){
    int ncases; 
    cin>>ncases; 
    vector<int> values(ncases); 
    for (int i =0; i<ncases;i++){
        cin>>values[i]; 
    }
    int peak = -1; 
    for (int i = ncases-1; i>=0; i--){
        if (i!=0 && i!= ncases-1){
            if (values[i]>values[i-1] && values[i]>values[i+1]){
                peak = i; 
            }
        }
        cout <<values[i]<<" "; 
    }
    cout<<endl<<peak; 
}