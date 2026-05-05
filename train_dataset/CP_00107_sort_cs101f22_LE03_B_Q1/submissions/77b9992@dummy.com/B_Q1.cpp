#include<iostream>
using namespace std;
#define MAX 10000
char **allocate_2d (int n1, int n2){
	char **A = new char*[n1]; // array of n1 int* variables
	for(int i=0;i<n1;i++){
		A[i] =  new char [n2]; // array of n2 int variables
	}
	return A;
}

void string_copy (char* dest, char* source) {
	int i;
	for(i=0;source[i] != '\0';i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
}

int string_compare (char* first, char*  second){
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

void insertion_sort (char* A[12], int n) {
    int i, j;
    int a,b;
    a=b=0;
    for (i=0;i < n;i++){ // for each element of the array
        j = i;
        while (j >= 0)  { 
	     if(string_compare(A[j],A[j+1]) == -1){
            char t[20];
            string_copy(t,A[j]);
            string_copy(A[j],A[j+1]);
            string_copy(A[j+1],t);}
            a++; 
            }
            j = j - 1;
        b++;  
        }
        
        
    
    for(int j=0;j<n;j++){
	cout<<A[j]<<endl;}
	cout<<b<<endl<<a;
	
}
int main(){
	int n;
	cin>>n;
	char **ch= allocate_2d(15,12);
	
	for(int i=0;i<n;i++){
	cin>>ch[i];
	}
		
	insertion_sort(ch,n);	
}	
	
	


