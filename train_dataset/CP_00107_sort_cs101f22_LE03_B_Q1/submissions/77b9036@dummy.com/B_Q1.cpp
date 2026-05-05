#include <iostream>
#include <cstring>

using namespace std;

int cswap=0,ccmp=0;

void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= '\0';i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}
	
void swap(char* a,char* b){
	cswap++;
	char temp[11];
	string_copy(temp,a);
	string_copy(a,b);
	string_copy(b,temp);
	
}

int string_compare (char *first, char * second){
	ccmp++;
	int i = 0;
	while (true){
		if (first[i] == 0 && second[i] == 0) return 0;
		if (first[i] == 0) return +1;
		if (second[i] == 0) return -1;
		if (first[i] < second[i]) return +1;
		if (first[i] > second[i]) return -1;
		i++;
	}
	return 0;
}

void string_sort (char A[][11], int n) {
    int i, j;
    for (i=1;i < n;i++){ 
        j = i;
        while (j > 0) { 
        	int p=string_compare(A[j-1],A[j]);
		if(p==-1){
			swap (A[j],A[j-1]);	
        	}
        	j = j - 1;
        }
    }
}


int main(){

int n;
cin>>n;

char A[n][11];

for (int i=0;i<n;i++){
	cin>>A[i];
}

cout<<"\n";

string_sort(A,n);

for (int i=0;i<n;i++){
	cout<<A[n-1-i]<<"\n";
}

cout<<ccmp;
cout<<"\n";
cout<<cswap;

}
