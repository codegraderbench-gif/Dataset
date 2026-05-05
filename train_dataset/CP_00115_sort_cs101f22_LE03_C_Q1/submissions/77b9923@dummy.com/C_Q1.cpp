#include<iostream>
#define Max 11
using namespace std;
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return 1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}
void string_sort(char **A,int n1,int &no_of_calls,int &no_of_swaps)
{
int i,j;
no_of_calls = 0;
no_of_swaps = 0;
for(i=0;i<n1-1;i++)
{
for(j=0;j<n1-i-1;j++)
{
no_of_calls++;
if(string_compare(A[j],A[j+1]) == 1)
{
char *temp = A[j];
A[j] = A[j+1];
A[j+1] = temp;
no_of_swaps++;
}
}
}
}
int main()
{
int i,n,count1=0,count2=0;
cin >> n;
char **A = new char*[n];
for(i=0;i<n;i++)
A[i] = new char[Max];
for(i=0;i<n;i++)
cin>>A[i];
string_sort(A,n,count1,count2);
for(i=0;i<n;i++)
cout << A[i] << " ";
cout <<endl << count1 << " " << count2;
}

