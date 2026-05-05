#include <iostream>
using namespace std;
#define MAX 12
int comp = 0, swop = 0;
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) {comp++;return 0;}
if (first[i] == 0) {comp++;return -1;}
if (second[i] == 0) {comp++;return +1;}
if (first[i] < second[i]) {comp++;return -1;}
if (first[i] > second[i]) {comp++;return +1;}
i++;
}
return 0;
}
void sort(char a[][MAX],int n){
	int i,j;
	for (i=1;i<n;i++){
		j=i;
		while(j>0 && string_compare(a[j-1],a[j])==1){
			swap(a[j],a[j-1]);
			swop++;
			j=j-1;
		}
	}
}
void display(char a[][MAX],int n){
	for (int i =0;i<n;i++){
		cout<<a[n-1-i]<<endl;
	}
}
int main(){
	int n;
	cin >> n;
	char a[n][MAX];
	for (int i = 0;i<n;i++){cin>>a[i];}
	sort(a,n);
	display(a,n);
	cout << comp << "\n"<<swop;
	return 0;
}
