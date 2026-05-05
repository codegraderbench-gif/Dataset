#include <iostream>
using namespace std;

int main()
{
int len;
cin>> len;

int arr[len];
int hist[len];//to store the no of times an element occurs
int element[len];//to store the no of UNIQUE elements

for(int i =0; i<len;i++)
{cin >> arr[i];hist[i]= 0;}

int c = 0;

for(int i =0; i<len;i++)
{
int k = arr[i],check = 0;//checks uniqueness of element
for(int j =0; j<c; j++)
{
if(element[j] == k)
{
hist[j]++;
check = 1;
break;
}
}
if(check == 0)
{
element[c] = k;
hist[c++]++;
}
}

//calculating which element occured the max no of times
int max=hist[0], index = 0;
for(int i= 1; i < c; i++)
{
if(hist[i] > max)
index = i;
}

cout<< element[index] << " "<< hist[index];
}

