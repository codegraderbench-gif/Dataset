#include<iostream>
#include<string>
using namespace std;
int n1=0;
int string_compare(string s1,string s2)
{
n1++;
if(s1>s2)
return -1;
else if(s2>s1)
return 1;
else
return 0;
}

void string_sort(string s[],int n)
{
int i, j,swap=0;
    for (i=1;i < n;i++)
    {
        j = i;
        while (j > 0 && string_compare(s[j-1],s[j])==-1)
         {
         string temp;
         temp=s[j-1];
         s[j-1]=s[j];
         s[j]=temp;
            j = j - 1;
            swap++;
        }
}
for(i=0;i<n;i++)
cout<<s[n-i-1]<<endl;
cout<<n1<<endl<<swap;
}

int main()
{
int n;
cin>>n;
char c[n][12];
for(int i=0;i<n;i++)
cin>>c[i];
string s[n];
for(int i=0;i<n;i++)
s[i]=c[i];
string_sort(s,n);
}


