#include<iostream>
using namespace std;
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return 1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}
int main(){
//int n;
//cin>>n;
char first[11];
char second[11];
cin.getline(first,11);
cin.getline(second,11);
cout<<string_compare(first,second);}
