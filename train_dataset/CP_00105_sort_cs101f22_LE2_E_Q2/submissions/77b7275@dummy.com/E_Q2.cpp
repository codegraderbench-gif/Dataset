#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int main() {
int n ; cin >> n; //Taking the array size
int a[1000];
for(int l=0; l<n;l++){cin >> a[l];}; //Taking the array elements

int m=10000;
int i =0;
while (i<n-3){
for (;i<n-3;i++) // for loop for getting the minimum element
	{
int temp1 = min(a[i],a[i+1]);
int temp2 = min(a[i+2],a[i+3]);
if (m > temp1 ||  m > temp2){m = min(temp1,temp2);};
	
for(int j =0;j<n;j++)
        {
swap(a[j],m);
       	
	}
	}
i++;
}
for(int z =0;z<n;z++) cout << a[z] << " ";
}
