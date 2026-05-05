#include <iostream>
#include <vector>

using namespace std;
bool check1(vector <int> a, int n){
    for (int i=0;i<n-1;i++){
        if (a[i]==a[i+1]){
            continue;
        }
  else return 0;      
    }
return 1;
    }

bool check2(vector <int> a,int n){
    //ASCENDING ORDER
    for (int i=0;i<n;i++)
    {
     if (a[i]<=a[i+1])continue;
    else return 0;}
    if (!check1)return 1;
    else return 0;

}
bool check3(vector <int> a,int n){
    //descENDING ORDER
    for (int i=0;i<n;i++)
    {
     if (a[i]>=a[i+1])continue;
    else return 0;}
    if(!check1)return 1;
    else return 0;
}

int main(){
    vector<int> nums;
    int n;
    cin>>n;
    for (int i=0;i<n;i++){
        cin>>nums[i];
    }
 for (int i=n;i>=0;i--){
        cout<<nums[i];
    }
if (check1(nums,n))cout<<"B";
if(check2(nums,n))cout<<"A";
if (check3(nums,n)){cout<<"D";}
if (!check1(nums,n)  && !check2(nums,n) && !check3(nums,n))cout<<"N";
return 0;

}