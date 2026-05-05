#include <iostream>
using namespace std;

int string_compare(char *a,char *b){
	int track = 0;
	while(track<11){
		if(a[track]>b[track]){
			return -1;
			break;
		}
		else if(a[track]<b[track]){
			return 1;
			break;
		}
		else if(a[track]==b[track]){
			track++;
		}
	}
	return 0;
}

void string_swap(char *a,char *b){
	char temp[12];
	for(int i = 0;i<12;i++){
		temp[i] = a[i];
	}
	for(int i = 0;i<12;i++){
		a[i] = b[i];
	}
	for(int i = 0;i<12;i++){
		b[i] = temp[i];
	}
}

void string_sort(char a[][12],int n){
	int i,j,cC = 0,sC = 0;
	for(int i = 1;i<n;i++){
		j = i;
		int val = string_compare(a[j-1],a[j]);
		cC++;
		while(j>0&&val==1){
			string_swap(a[j-1],a[j]);
			sC++;
			j = j-1;
			val = string_compare(a[j-1],a[j]);
			cC++;
		}
	}
	for(int i = 0;i<n;i++){
		cout<<a[i]<<endl;
	}
	cout<<cC<<endl;
	cout<<sC;
}

int main(){
	int n;
	cin>>n;
	char wordlist[n][12];
	for(int i = 0;i<n;i++){
		cin>>wordlist[i];
	}
	string_sort(wordlist,n);
	return 0;
}
