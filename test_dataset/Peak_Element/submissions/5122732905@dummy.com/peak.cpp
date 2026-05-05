#include<iostream>
#include<vector>
int main()
{
    std::vector<int>x;
    int n;std::cin>>n;
    for(int i=0;i<n;i++)
    {
        int temp;std::cin>>temp;
        x.push_back(temp);
    }
    
    for(int i=n-1;i>=0;i--)
    {
        std::cout<<x[i]<<' ';
    }
    std::cout<<' '<<std::endl;
    
    int y;
    for(int i=1;i<=n-2;i++)
    {
        if((x[i]>x[i-1]) && (x[i]>x[i+1]))
        {y=i;break;}
    }
    std::cout<<y;
}