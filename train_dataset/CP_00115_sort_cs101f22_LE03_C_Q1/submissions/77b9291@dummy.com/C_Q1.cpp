#include<iostream>
#include<cstring>
using namespace std;
void input_arr(char A[][12], int n)
{
int count=0;
for(int i=0;i<=n;i++)
{
cin.getline(A[count++],12);
}
}
int string_compare (char *first, char * second)
{
int i = 0;
while (true)
{
if (first[i] == 0 && second[i] == 0) 
{
cout<<"Number of string_compare operations = "<<i;return 0;}
if (first[i] == 0) {cout<<"Number of string_compare operations = "<<i;return -1;}
if (second[i] == 0) {cout<<"Number of string_compare operations = "<<i;return +1;}
if (first[i] < second[i]) {cout<<"Number of string_compare operations = "<<i;return -1;}
if (first[i] > second[i]) {cout<<"Number of string_compare operations = "<<i;return +1;}
i++;
}

return 0;
}
void swap (char& a, char& b )
{
char temp = a; a = b; b = temp; 
}
void bubble_sort(char *A, int l )
{
for (int i = 0; i < l- 1; i++)
{
for (int j = 0; j < l - i - 1; j++)
{
if (A[j] < A[j + 1])
swap(A[j],A[j + 1]);
}
}
}
void string_sort(char A[][12], int n)
{
for(int i=0;i<n;i++)
{
int l=strlen(A[i]);
bubble_sort(A[i],l);
}
}
void output_arr(char A[][12], int n)
{
for(int i=0;i<=n;i++)
cout<<A[i]<<endl;
}
int main()
{
char A[20][12];
int n;
char first[12];
char second[12];
cin>>first;
cin>>second;
cout<<string_compare(first, second);
cin>>n;
input_arr(A,n);
string_sort(A,n);
output_arr(A,n);
return 0;
}







