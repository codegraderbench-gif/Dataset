#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n,x, arr[n],i;
    cin>>n;
    for (i=0;i<n;i++){
        cin>>arr[i];
    }
    int j=0;
    vector<int>vec;
    for(i=0;i<n;i++){
        vec.push_back(arr[i]);
    }
    sort(vec.begin(),vec.end(),std::greater<int>());
    for(i=0;i<n;i++){
            cout<<vec[i]<<" ";
        }
        cout<<endl;
    int sum=0;
    cin>>x;
    for(i=0;i<n;i++){
        if(arr[i]>x)
        sum= sum+arr[i];
    }
    cout<<sum;
}