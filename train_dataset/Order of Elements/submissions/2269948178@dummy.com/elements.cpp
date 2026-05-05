#include <iostream>
#include<vector>
using namespace std;
int main()
{
    int n = 0;
    cin >> n;
    vector<int> nums;
    for(int i =0 ; i < n; i++)
    {
        int temp;
        cin >> temp;
        nums.push_back(temp);
    }
    for(int i = (nums.size()-1) ; i >=0; i--)
    {
        cout << nums[i] << " ";
    }
    cout << endl;
    for(int i =0 ; i < (nums.size()-1); i++)
    {
        if(nums[i] == nums[i+1])
        {
            if(i == (nums.size()-2))
            {
                cout << "B";
                return 0;
            }
        }
        else
        break;
    }
    for(int i =0 ; i < (nums.size()-1); i++)
    {
        if(nums[i] >= nums[i+1])
        {
            if(i == (nums.size()-2))
            {
                cout << "D";
                return 0;
            }
        }
        else
        break;
    }
    for(int i =0 ; i < (nums.size()-1); i++)
    {
        if(nums[i] <= nums[i+1])
        {
            if(i == (nums.size()-2))
            {
                cout << "A";
                return 0;
            }
        }
        else
        break;
    }
    cout << "N";

}