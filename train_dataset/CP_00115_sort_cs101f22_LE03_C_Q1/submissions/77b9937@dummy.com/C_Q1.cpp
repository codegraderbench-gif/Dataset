#include <iostream>
using namespace std;
#define MAX 12
int swaps=0,count=0;
int string_compare(char* a, char* b){
	count++;
	int c=0;
	while(true && a[c]!=0 && b[c]!=0){
		if(a[c]<b[c]){return 1; break;}
		else if(a[c]>b[c]){return -1; break;}
		else c++;
	}
	return 0;
}
void swap(char *x, char *y){
	int i;
	char t;
	swaps++;
	for(i=0;i<12;i++){
		t=x[i];
		x[i]=y[i];
		y[i]=t;
	}
}
void string_sort(char S[][MAX], int n){
	int i,j,a;
	bool flag;
	for (i = 0; i < n - 1; i++)
    { 
		flag=false;
        for (j = 0; j < n - i - 1; j++)
        { 
			a=string_compare(S[j+1],S[j]);
			if(a==0) continue;
			if(a==-1){swap(S[j],S[j+1]);flag=true;}
		}
		if (flag==false) break;
	}
}
void output(char S[][MAX], int n){
	int i;
	for(i=0;i<n;i++){
		cout << S[i];
		if(i!=n-1) cout << " ";
	}
}
int main() {
	int n,i;
	cin >> n;
	char A[n][12];
	for(i=0;i<n;i++){
		cin >> A[i];
	}
	string_sort(A,n);
	output(A,n);
	cout << endl;
	cout << count << " " << swaps;
}
	
	