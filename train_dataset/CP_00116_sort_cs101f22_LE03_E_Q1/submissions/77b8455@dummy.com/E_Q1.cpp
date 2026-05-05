#include<iostream>
using namespace std;

int string_compare (char *x, char * y){
int i = 0;
while (true){
if (x[i] == 0 && x[i] == 0) return 0;
if (x[i] == 0) return -1;
if (y[i] == 0) return +1;
if (x[i] < y[i]) return -1;
if (x[i] > y[i]) return +1;
i++;
}
return 0;
}
int main()
{
int n;
cin>>n;
char arr[n];
cin.getline(arr,n);
int string_compare( arr[i], arr[i+1]);
return 0;
}

