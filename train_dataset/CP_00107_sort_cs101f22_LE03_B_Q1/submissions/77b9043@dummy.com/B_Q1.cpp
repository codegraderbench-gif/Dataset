#include <iostream>
 #include <vector>
  using namespace std;
 int ncmp=0;//comparision counter
int nswap=0;//swapping counter
int string_compare (string first, string second)
{
 int i = 0;
  ncmp++;
   while (true)
    {
     if (first[i] == 0 && second[i] == 0) return 0;
      if (first[i] == 0) return -1;
      if (second[i] == 0) return +1;
     if (first[i] < second[i]) return -1;
    if (first[i] > second[i]) return +1;
   i++;
  }
return 0;
}
void string_sort(vector<string> &v) ///sorting the string array
{
 int n=v.size();//sorting using selection sort
  int i, j;
   for (int i=1;i<n;i++)
   {
    j=i;
    while (j>0 && string_compare(v[j-1], v[j])==1)
     {
      nswap++;
       string temp=v[j];
       v[j]=v[j-1];
       v[j-1]=temp;
      j=j-1;
    }
 }
 for (int i=0;i<n/2;i++) //reverse for decending order
  {
   string temp=v[i];
   v[i]=v[n-i-1];
  v[n-i-1]=temp;
 }
}

int main()
 {
  int n;
   cin>>n;
    string word;
     vector<string> v;
      for (int i=1;i<=n;i++)//taking the input
       {
        cin>>word;
       v.push_back(word);
      }
     string_sort(v);
    for (auto it: v)//printing the sorted array
   {cout<<it<<" "<<endl;}
  cout<<ncmp<<endl;
 cout<<nswap;
return 0;
}
