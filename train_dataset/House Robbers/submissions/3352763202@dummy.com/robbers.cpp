#include<iostream>
int main()
{
  int n;
  std::cin>>n;
  int A[n];
  for(int i=0;i<n;i++)
  {
    std::cin>>A[i];
  }
  Collect(A,n)
}

void Collect(A,n)
{
    int s1=0;
    int s2=0;
    for(int k=0;k<n;k++)
    {
      Collect(A,k)=A[k]+Collect(A,k+2);
      if(k+2>n)
      Collect(A,k+2)=0;
    }
    s1=Collect(A,k);
    for(int k=0;k<n;k++)
    {
      Collect(A,k)=Collect(A,k+1);
      if(k+1>n)
      Collect(A,k+1)=0;
    }
    s2=Collect(A,k);
    if(s1>s2)
    cout<<s1;
    else
    cout<<s2;
}