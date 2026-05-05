#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n;
    int nums[100];
    cin>>n;
    for(int i=0;i<n;i++) cin>>nums[i];

    for(int i=n-1;i>=0;i--) cout<<nums[i]<<" ";

    vector<int> asc;
    vector<int> des;

    for(int i=0;i<n;i++)
    {
        asc.push_back(nums[i]);
        des.push_back(nums[i]);

    }
    sort(asc.begin(), asc.end());
    sort(des.begin(),des.end(),greater<int>());

    bool a=true;
    bool d=true;

    for(int i=0;i<n;i++)
    {
        if(nums[i]!=asc[i]) 
        {
            a=false;
            break;
        }
    }
    for(int i=0;i<n;i++)
    {
        if(nums[i]!=des[i]) 
        {
            d=false;
            break;
        }
    }
    cout<<endl;
    if(a==true && d==true) cout<<"B";

    else if(a==true && d==false) cout<<"A";

    else if(a==false && d==true) cout<<"D";

    else if(a==false && d==false) cout<<"N";

    }