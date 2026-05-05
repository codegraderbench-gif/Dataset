#include<iostream>
using namespace std;
int main()
{
    int ways=0;
    int count=0;
    int n;
    cin>>n;
    int jumps[n];
    for(int i=0;i<n;i++)
    {
        cin>>jumps[i];
    }
    for(int p=1;p<8;p++)
    {
    for(int j=0;j<n;j++)
    {
            if(jumps[j]==p)count++;
        }
        if(count==0) ways++;
    }
}