#include<iostream>
using namespace std;
#define MAX 20

void print_arr(char arr[][MAX],int n){
        for(int i=0;i<n;i++){
                cout<<arr[i]<<endl;
        }
}

int string_compare(char str1[],char str2[]){
	int c=0;
	while(true){
		if(str1[c]==0&str2[c]==0) return 0;
		else if(str1[c]==0) return -1;
		else if(str2[c]==0) return 1;
		else if(str1[c]>str2[c]) return 1;
		else if(str1[c]<str2[c]) return -1;
		else if(str1[c]==str2[c]) c++;
	}
}

void string_copy(char str1[],char str2[]){
	int s1=0,s2=0;
	while(str1[s1++]=str2[s2++]);
	str1[s1]=0;
}

void merge(char arr[][MAX],char b1[][MAX],char b2[][MAX],int n1,int n2){
	int c1=0,c2=0,c=0;
	while(c1<n1 && c2<n2){
		if(string_compare(b1[c1],b2[c2])==1){string_copy(arr[c++],b2[c2++]);}
		else if(string_compare(b1[c1],b2[c2])==-1){string_copy(arr[c++],b1[c1++]);}
		else {string_copy(arr[c++],b1[c1++]);string_copy(arr[c++],b2[c2++]);}
	}
	while(c1<n1){string_copy(arr[c++],b1[c1++]);}
	while(c2<n2){string_copy(arr[c++],b2[c2++]);}
}

void string_sort(char arr[][MAX],int n){
	if(n<=1) return;
	char b1[MAX][MAX],b2[MAX][MAX];
	for(int i=0;i<n/2;i++){
		string_copy(b1[i],arr[i]);
	}
	 for(int i=n/2;i<n;i++){
		string_copy(b2[i-n/2],arr[i]);
        }
	string_sort(b1,n/2);string_sort(b2,n-n/2);
	merge(arr,b1,b2,n/2,n-n/2);
}

int main(){
	int n;cin>>n;
	char arr[MAX][MAX];
	for(int i=0;i<n;i++) cin>>arr[i];
	string_sort(arr,n);
	print_arr(arr,n);
}
