#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int n;
    cin>>n;
    vector <int> nums (n);
    for(int i = 0; i < nums.size(); i++)
    {
        cin >> nums[i];
    }
    for(int i = (nums.size()-1); i>=0; i--)
    {
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<nums.size();i++)
    {
        if(nums[i]==nums[i+1])
        {
            cout<<"B";
            break;
        }
        else if(nums[i]<=nums[i+1])
        {
            cout<<"A";
            break;
        }
        else if(nums[i]>=nums[i+1])
        {
            cout<<"D";
            break;
        }
    }
    return 0;
}