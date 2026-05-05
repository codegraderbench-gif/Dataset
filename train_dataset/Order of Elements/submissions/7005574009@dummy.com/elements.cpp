#include<iostream>
#include <iomanip>
using namespace std;
int main(){
    int n;
    cin>> n;
    int nums[n];
    for (int i=0; i<n; i++){
        cin >> nums[i];
    }
    for (int i=n-1; i>=0; i--){
        cout << nums[i] << " ";
    }

    int y=1, t=1, o=1;
    bool r=true;
    for (int i=1; i<n; i++){
        if (nums[i] > nums[i-1]) { y++; r= false;}
        else if (nums[i] < nums[i-1]){ t++; r= false;}
        else if (nums[i] = nums[i-1]) { y++; t++;o++;}
        
}
if (y==n && o!=n){
    cout << endl <<"A";}
    
    if ( t==n && o!=n ){ cout << endl<<"D";}

if(o==n){ cout << endl <<"B";}
if (y!=n && t!=n && o!=n){ cout << endl <<"N";};

}