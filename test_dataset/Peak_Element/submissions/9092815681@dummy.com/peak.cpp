#include<iostream>
int main()
{
    int n;
    std::cin>>n;
    int arr[n];
    int max=arr[0];
    int s=0;
    for(int i=0; i<n; i++)
    {
        std::cin>>arr[i];
    }
    for(int j=0; j<n; j++)
    {
        std::cout<<arr[n-1-j]<<" ";
    }
    for(int k=0; k<n; k++)
    {
        if(arr[k]>max)
        {max=arr[k];
        s=k;
        }
    }
    std::cout<<std::endl;
    std::cout<<s;
}
