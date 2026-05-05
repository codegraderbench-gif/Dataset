#include<iostream>
using namespace std;
const int MAX=1000;
int strcmpr=0;
int numswaps=0;
void swap(char &a,char &b){
	char temp=a;
	a=b;
	b=temp;
	return;
}
int string_compare(char *a,char *b){/*gives 1 if a come first -1 if b comes first*/
	int num=0;int i=0;
	while(a[i]!=0 || b[i]!=0){
		if (a[i]>b[i]){
			return -1;
		}else if (a[i]<b[i]){
			return 1;
		}else if (a[i+1]==0 && b[i+1]!=0){
			return 1;
		}else if (a[i+1]!=0 && b[i+1]==0){
			return -1;
		}
		i++;
	}
	return num;
}
void string_sort(char a[][MAX],int n){
	for (int i=1;i<n;i++){
		for (int j=i;j>0;j--){
			bool fg=0;
			int c=string_compare(a[j-1],a[j]);
			strcmpr++;
			if (c==-1){
				int k=0;
				while(a[j-1][k]!=0 || a[j][k]!=0){
					swap(a[j-1][k],a[j][k]);
					k++;
				}
				fg=1;
				numswaps++;
			}
			if (!fg){
				break;
			}
		}
	}
	return;
}
int main (){
	int n;
	cin >>n;
	char a[n][MAX];
	for (int i=0;i<n;i++){
		cin>>a[i];
	}
	string_sort(a,n);
	for (int i=0;i<n;i++){
		cout << a[n-1-i]<<endl;
	}
	cout <<strcmpr<<endl<<numswaps<<endl;
}
