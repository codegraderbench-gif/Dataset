#include<iostream>
using namespace std;
int main() {
int n;
    cin>>n;
    int nums[n];
    cin>>nums[n];
    int mx=-199999;
    for(int i=0;i<=n;i++)  {
mx= max(mx,nums[i]);  
    }
     cout<<mx<<endl;
    cout<<"D"<<endl;

    int mn=+199999;
    for(int i=0;i<=n;i++){
mn= min(mn,nums[i]);  
    }
     cout<<mn<<endl;
   cout<<"A"<<endl;
return 0;
}