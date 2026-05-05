#include<iostream>
using namespace std;

int string_compare (char *first, char *second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return 1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return 1;
i++;
}
return 0;
}
int main()
{
char arr[100][12];
int n;
cin>>n;
for (int a=0;a<n; a++){
cin>>arr[a];}

char *first, *second;
cin>>first;
cin>>second;
string_compare(first, second);
}

