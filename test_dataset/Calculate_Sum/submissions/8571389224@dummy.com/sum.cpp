#include<iostream>
#include<vector>
using std::vector;
using namespace std;
void sum( const vector<int> &arr, int x){
    int sum =0;
    for(int i:arr){
        if(i>x){
            sum+=i;
        }
    }
    cout << sum;
    return;
}

int main(){
    int vector<int> arr;
    int n,x;
    cin >>n;
    for(int i=0;i<n;i++){
        int a;
        cin >> a;
        arr.push_back(a);
    }
    cin >>x;

    cout << endl;
    
    
    while(n--){
        cout << arr[n] << " ";
    }

    cout << endl;

    sum(arr,x;);
}