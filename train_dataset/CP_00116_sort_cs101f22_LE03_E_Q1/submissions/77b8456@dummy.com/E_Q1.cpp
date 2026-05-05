#include<iostream>
using namespace std;

int string_compare(char *a,char *b)
{
int i=0;
while (true)
{   
   if (a[i]==0 && b[i]==0) return 0;
   if (a[i]==0) return 1;
   if (b[i]==0) return -1;
   if (a[i]<b[i]) return 1;
   if (a[i]>b[i]) return -1;
   i++;

}
return 0;
}

int minindex(char *a,int l)
{
int mini=0;
for (int j=1;j++;j<l)
{
    if (string_compare(a[j],a[mini])==1) mini=j;
}
return mini;
}


int string_sort(char *a, int n)
{
int c2=0;
for (int i=n;i>1;i--)
{    
    int mini=minindex(a,n);
    int temp=a[i-1];
    a[i-1]=a[mini];
    a[mini]=temp;
    c2+=1;
}
return c2;
}
    


int main()
{
int n;
cin>>n;
char arr[n][11];
for (int i=0;i<n;i++)
{    
    cin>>arr[i];
}
k2=string_sort(arr,n);
for (int i=0;i<n;i++)
{
    cout<<arr[i]<<endl;
}
cout<<k2;
cout<<k2;


}
