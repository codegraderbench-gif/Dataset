#include<iostream>
using namespace std;
int main(){

int N,X,B=0;
cin>>N;
int arr[N];
for(int j=0;j<N;j++)
{
cin>>arr[j];

}
cin>>X;

for(int h=N-1;h>=0;h--)
{
    cout<<arr[h]<<" ";

}
for(int y=0;y<N;y++)
{
    if(arr[y]>X)
    {
        B=B+arr[y];
    }
    

}
cout<<endl<<B<<endl;
return 0;
}






