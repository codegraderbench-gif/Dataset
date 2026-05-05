#include<iostream>
using namespace std;
int main()
{
int n;
cin>>n;
if(n%2==0){cout<<"2"<<endl;
           while(n%2==0){n=n/2;}
           }
if(n%3==0){cout<<"3"<<endl;
           while(n%3==0){n=n/3;}}
 int k=5;
 for(k=5;k<=n;k=k+2)
 if(n%k==0){cout<<k<<endl;
            while(n%k==0){n=n/k;};
           
}
}
