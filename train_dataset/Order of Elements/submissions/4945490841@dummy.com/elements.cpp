#include<iostream>
using namespace std;
using std::cout;using std :: cin;
int main()
{
    int n;
    cin >>n;
    int nums[n];
    for (int i=0;i<n;i++)
    {
        cin >> nums[i];
    }
    for (int i=0;i<n;i++){
        cout<<nums[n-1-i]<<" ";
    }
    cout<<endl;
    for (int i=0; i<n; i++){
        if (nums [i]>=nums[i+1])
        
        {
            cout<<"D";
        }
        
   
         if (nums[i]<=nums[i+1])
        {
            cout<<"A";
        }

         if(nums[i]==nums[i+1])
        {
            cout<<"B";
        }
        else cout<<"N";
    }
    }
    