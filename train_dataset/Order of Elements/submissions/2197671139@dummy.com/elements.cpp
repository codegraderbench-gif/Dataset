#include<iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int vec[n]={};
    for(int i=0;i<n;i++)
    {
        cin >> vec[i];
    } 
    for(int i=n-1;i>=0;i--)
    {
        cout << vec[i] << " ";
    }
    cout << endl;
    int a=0,b=0,c=0;
    for(int i=0;i<n-1;i++)
    {
        if(vec[i]!=vec[i+1])
        {
            a++;
        }
        if(vec[i]>vec[i+1])
        {
            b++;
        }
        if(vec[i]<vec[i+1])
        {
            c++;
        }
    }
    if(a==0)
    {
        cout << "B";
    }
    else if(b==0)
    {
        cout << "A";
    }
    else if(c==0)
    {
        cout << "D";
    }
    else
    {
        cout << "N";
    }
}