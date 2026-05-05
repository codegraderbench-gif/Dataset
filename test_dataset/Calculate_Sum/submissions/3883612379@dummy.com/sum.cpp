#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    
    cin>>n;
    std::vector<int> numbers(n);
    
    for(int i=0; i<n; ++i){
        cin>>numbers[i];
    }
    int X;
    cin >> X;
    
    for(int i = n-1; i>=0; --i){
        cout<<numbers[i]<<" ";
    }
    int sum = 0;
    for(int i=0; i<n; ++i){
        if (numbers[i] > X){
            sum += numbers[i];
        }
    }

    cout<<endl<<sum<<endl;
    return 0;
}