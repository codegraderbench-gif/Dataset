#include <iostream>
using namespace std;
#include <vector>

int main() {
    int n;
    cin>>n;
    int nums[n];
    for (int i = 0; i<n; i++) {
        cin>>nums[i];
    }
    for (int i = n-1; i>=0; i--){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    bool asc= true, dsc = true;

    for (int i = 0; i<n-1; i++) {
        if (nums[i]<=nums[i+1]){
            continue;
        } else {
            asc = false;
            break;
    }
    }
    for (int i = 0; i<n-1; i++) {
        if (nums[i]>=nums[i+1]){
            continue;
        } else {
            dsc = false;
            break;
        }
    }

    if(asc && dsc) cout<<"B"<<endl;
    else if (asc== true && dsc == false) cout<<"A"<<endl;
    else if (asc== false && dsc == true) cout<<"D"<<endl;
    else cout<<"N"<<endl;



}