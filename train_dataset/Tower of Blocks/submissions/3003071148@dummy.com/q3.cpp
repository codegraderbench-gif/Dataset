#include<iostream>
using namespace std;
int i=0;
int block(int size,int k)
{
    for(i=0;i<size;i++)
    {
        if(size==k)
        break;
    }
    return block(i);
}
int main()
{
    int n,k;
    cin>>n>>k;
cout<<block(n,k);
  return 0;
}