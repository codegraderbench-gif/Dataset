#include<iostream>
#include<string>
using namespace std;
int B(int n,int k)
{  if(n-k<1)
   {return 0;}
   else
   {return 1;}
    int c=B(n-1,k)+B(n-2,k-1);
    //cout<< c;
}
int main(){
    int n;
    int k;
    cin>>n>>k;
    cout<<B(n,k);

}