#include<iostream>
using namespace std;
int string_compare(char  str1[],char  str2[]){
int i = 0;
while (true){
if (str1[i] == 0 && str2[i] == 0) return 0;
if (str1[i] == 0) return -1;
         if (str2[i] == 0) return  +1;
if (str1[i] < str2[i]) return  -1;
if (str1[i] > str2[i]) return  +1;
i++;
}
return 0;
}	

void string_sort(char ARR[][100],int start,int end){
	int mid=(start+end)/2;
	
       }

int main(){ 
int n;
cin>>n;
char arr[100][100];
for(int i=0;i<n;i++){
	cin>>arr[i];
}}
































,iostream>