#include<iostream>
using namespace std;

int s_comp_c = 0;


int string_compare(char* a, char* b){
	int i=0;
	s_comp_c++;
	while(1){
		if(!a[i] && !b[i]){
			return 0;
		}
		if(!a[i]){
			return 1;
		}
		if(!b[i]){
			return -1;
		}
		if(a[i]>b[i]){
			return -1;
		}
		if(a[i]<b[i]){
			return 1;
		}
		else
			i++;
	}
}


char** create(int n){
	char **A = new char*[n];
	for(int i=0;i<n;i++){
		A[i] = new char[100];
	}
	return A;
}


void input(char** A, int n){
	for(int i=0;i<n;i++){
		cin>>A[i];
	}
}


void swap(char *&a, char* &b){
	char c[100];
	int i=0;
	while(a[i]){
		c[i] = a[i];
		i++;
	}
	c[i] = 0;
	i=0;
	while(b[i]){
		a[i] = b[i];
		i++;
	}
	a[i] = 0;
	i=0;
	while(c[i]){
		b[i] = c[i];
		i++;
	}
	b[i] = 0;
}


int string_sort(char** A, int n){
	int k=0;
	bool flag = false;
	for(int i=0; i<n-1; i++){
		flag = false;
		for(int j=0;j<n-i-1; j++){
			if(string_compare(A[j],A[j+1])==1){
				flag = true;
				swap(A[j], A[j+1]);
				k++;
			}
		}
		if(!flag)
			break;
	}
	return k;
}


void display(char** A, int n){
	for(int i=0;i<n;i++){
		cout<<A[i]<<" ";
	}
}


void dealloc(char** A, int n){
	for(int i=0;i<n;i++)
		delete [] A[i];
	delete [] A;
}


int main(){
	int n;
	cin>>n;
	char **A = create(n);
	input(A, n);
	//display(A, n);
	int swap_c = string_sort(A, n);
	display(A, n);
	dealloc(A, n);
	cout<<endl<<s_comp_c<<" "<<swap_c;
}