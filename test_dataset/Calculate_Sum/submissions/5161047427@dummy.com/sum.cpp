#include<iostream>
#include<vector>
 using namespace std;

 int main()
 {
    int n;
    cin>>n;

    vector<int> v(n);

    for(int i=0;i<n;i++)
    {
     cin>>v[i];
    }

    int x;
    cin>>x;

    for(int i=n-1;i>=0;i--)
    {
        cout<<v[i]<<" ";
    }


     cout<<endl;

    int sum=0;
     for(int i=0;i<n;i++)
    {
       if(v[i]>x)
       sum+=v[i];
    }

    cout<<sum;






 }