#include<iostream>
#define MAX 20
using namespace std;

void string_swap(char *a,char *b){

	int la=0,lb=0;
	for(int i=0;a[i]!=0;i++){
	
		la++;
	}
	for(int j=0;b[j]!=0;j++){
	
		lb++;
	}
	int c[la];
	for(int i=0;i<la;i++){
	
		c[i]=a[i];
	}
	c[la]='\0';
	
	for(int i=0;i<lb;i++){
	
		a[i]=b[i];
	}
	a[lb]='\0';
	
	for(int i=0;i<la;i++){
	
		b[i]=c[i];
	}b[la]='\0';
}
	
int string_compare(char *a,char *b){

	int la=0,lb=0;
	for(int i=0;a[i]!='\0';i++){
		la++;
	}
	for(int i=0;b[i]!='\0';i++){
		lb++;
	}
	
	int k=0;
	for(int i=0;(a[i]==b[i]) && a[i]!=0 && b[i]!=0;i++){
	
		k++;
	}
	if(k==la && k==lb){
	
		return 0;
	}
	else{
		if(a[k]<b[k]){
		
			return 1;
		}
		else{
			return -1;
		}
	}
}
	
void string_sort(char a[][MAX],int n){

	cout << "ok";
	for(int i=0;i<=n;i++){
		int index=i;
		for(int j=i;j<=n;j++){
		
			cout << "ok";
			int k=string_compare(a[index],a[j]);
			if(k=(-1)){
		
				index=j;
			}
		}
		string_swap(a[index],a[i]);
	}
}
		
			
			
int main(){

	int n;
	cin >> n;
	
	char a[n+1][MAX];
	for(int i=0;i<=n;i++){
		
		cin.getline(a[i],MAX);
	
	}cout << "ok";
	
string_sort(a,n);
	
	for(int i=0;i<n;i++){
	
		cout << a[i] << endl;
	}
}
