#include <iostream>
using namespace std;
int main(){
    int size, counta=0, countd=0;
    cin >> size;
    int nums[size];
    for(int i=0; i<size; i++)
    cin >> nums[i];
    for(int i=size-1; i>=0; i--)
    cout << nums[i] << " ";
    cout<<endl;
    for(int i=1; i<size; i++){
        if(nums[i]>=nums[i-1])
        counta++;
        if(nums[i]<=nums[i-1])
        countd++;
    }
    if(counta==size-1 && countd!=size-1)
    cout << "A";
    else if(countd==size-1 && counta!=size-1)
    cout << "D";
    else if(counta==size-1 && countd==size-1)
    cout << "B";
    else
    cout << "N";
}