#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> vec;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        vec.push_back(a);
    }
    for(int i=n-1;i>=0;i--){
        cout<<vec[i]<<" ";
    }
    cout<<endl;
     
    for(int i=0;i<n;i++){
        if(vec[i]%2==1){
            vec[i]=0;
        }
    }

    for (int i=0;i<n;i++){
        cout<<vec[i]<<" ";
    }

    return 0;
}
