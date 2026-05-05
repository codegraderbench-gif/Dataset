#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> nums;
    int n;
    cin>>n;
    int temp;
    for(int i = 0; i < n; i++)
    {
        cin>>temp; 
        nums.push_back(temp);
    }
    for(int i = n-1; i >= 0; i--)
        cout<<nums[i]<<" ";
    cout<<endl;
    for(int i = 0; i < n; i++)
        if(nums[i] % 2 != 0)
            nums[i] = 0;
    for(int i = 0; i < n; i++)
        cout<<nums[i]<<" ";
}