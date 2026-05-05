#include<iostream>
#include<vector>
using namespace std;
int main(){
        int n;
        vector<int> input(100);
        cin>>n;
        for(int i=0;i<n;i++){
                cin>>input[i];
        }
        for(int i=n-1; i>=0;i--){
                cout<<input[i]<<" ";
                if(input[i]%2 !=0) input[i]=0;
        }
        cout<<endl;
        for(int i=0;i<n;i++){
                cout<<input[i]<<" ";
        }
        cout<<endl;
}