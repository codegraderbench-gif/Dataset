#include<iostream>
using namespace std;

int string_length (char *x)
{
	int L = 0;
	while (x[L] !=0) L++;
return L;
}

void swap (char **a, char **b){
char temp = **a; **a = **b; **b = temp; return;
}


int string_compare (char *first, char * second){
	int i = 0;
	while (true){
		if (first[i] == 0 && second[i] == 0) return 0;
		if (first[i] == 0) return -1;
		if (second[i] == 0) return +1;
		if (first[i] < second[i]) return -1;
		if (first[i] > second[i]) return +1;
		i++;
	}
	return 0;	
}

int string_sort(char A[][12],int n){
	int i, j;
	for (i = 0; i < n - 1; i++){
		for (j = 0; j < n - i - 1; j++){
			if(string_compare(A[j],A[j+1])==-1){
	                swap(A[j], A[j + 1]);
	                q++;
	                }
        }
    }
    return q;
}

int main(){
	int n,p=0,q=0;
	cin>>n;
	char A[n][12];
	for(int i=0;i<n;i++){
		cin>>A[i];
	}
	for(int i=0;i<n;i++){
		string_sort(A,n);
		cout<<A[i]<<endl;
		}
	cout<<p<<endl;
	cout<<q;
}
