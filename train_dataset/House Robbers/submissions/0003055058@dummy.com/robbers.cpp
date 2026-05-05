using namespace std;
#include<iostream>
 void swap(int &a,int &b)
 {
    int c;
    c=a;
    a=b;
    b=c;
 }
int main()
{
    int n,k;
    cin>>n>>k;
    swap(n,k);
    cout<<n<<k;
     
}