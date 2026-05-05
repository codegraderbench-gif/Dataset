#include<iostream>
using namespace std;

int main()
{ int n;
  cin>>n;
  int arr[n];
  for(int i=0;i<n-1;i++)
  { arr[i]=i+2;
  }
 int p=2,count=1,k=0;
 while(p<=n)
 {
 for(int i=0;i<n-1;i++)
  { if(arr[i]!=p&&arr[i]%p==0)
    { arr[i]=0;
    }
  }

 int c=0;
 for(;k<n-1;k++)
  { if(arr[k]!=0&&arr[k]!=p)
    { c=1;
     break;
    }
  }
 cout<<p<<" ";
 if( count%5==0)
  {cout<<endl;}
 if(c==0)
 { break;
 }
 count++;
 p=arr[k];
}
return 0;
}
