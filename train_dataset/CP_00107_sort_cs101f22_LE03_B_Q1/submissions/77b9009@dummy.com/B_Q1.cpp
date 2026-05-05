#include<iostream>
using namespace std;

void charswap(char* &a,char* &b){
	char* c=&a[0];
	a=&b[0];
	b=&c[0];
}
char** dynchar2D(int m,int n){
	char** A= new char*[m];
	for(int j=0;j<m;j++){
		A[j]= new char[n];
	}
	return A;
}

void charout(char** A,int N){
	for(int j=0;j<N;j++){
		cout<<A[j]<<endl;
	}
}

int string_compare (char* first,char* second){
	int i = 0;
	while (true){
		if (first[i] == 0 && second[i] == 0) return 0;
		if (first[i] == 0) return +1;
		if (second[i] == 0) return -1;
		if (first[i] < second[i]) return +1;
		if (first[i] > second[i]) return -1;
		i++;
	}
}

void string_sort(char** A,int N,int &comp,int &sww){
	int i=1;
	for(i=1;i<N;i++){
		for(int j=i;j>0;j--){
			if(string_compare(A[i],A[i-1])==1){comp++;break;}
			
				sww++;
				charswap(A[i],A[i-1]);
			
		}
	}
}

int main(){
	int N;cin>>N;int comp=0;int sww=0;
	char** A=dynchar2D(N,20);
	for(int i=0;i<N;i++){
		cin.getline(A[i],20);
	}
	cout<<endl;
	string_sort(A,N,comp,sww);
	charout(A,N);
	cout<<comp<<endl;
	cout<<sww;
}
