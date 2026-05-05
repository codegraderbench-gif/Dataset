#include<iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int  nums[n];
    bool flag;

    for(int i=0; i<n; i++)
    {
        cin >> nums[i];
    }

    for(int i=0; i< n/2; i++)
    {
       std::swap(nums[i], nums[n-i-1]);
    }
    
    for(int i=0; i<n; i++)
    {
        cout << nums[i] << " "; 
    }
    cout << endl;

    for(int i=0; i< n/2; i++)
    {
       std::swap(nums[i], nums[n-i-1]);
    }

    for(int i=0; i<n-1; i++)
    {
      if(nums[i]!= nums[i+1])
      {
      flag=false;
      break;
      }
    }
    if(flag) cout << "B" << endl;
    flag = false;

    for(int i=0; i<n-1; i++)
    {
        if(nums[i] < nums[i+1] || nums[i] == nums[i+1])
        {
        flag=true;
        }
        else 
        {
            flag = false;
            break;
        }
    }
    if(flag) cout << "A" << endl;
    flag=true;

    for(int i=0; i<n-1; i++)
    {
        if(nums[i] > nums[i+1]|| nums[i] == nums[i+1])
        {
        flag = true;
        }
        else 
        {
            flag = false;
            break;
        }
    }
    if(flag) cout << "D" << endl;
    flag=true;
    
    if(!flag) cout << "N" << endl;
}
