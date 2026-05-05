#include<simplecpp>

using namespace std;

void string_copy (char *dest, const char* source) {
	int i=0;
	while(source[i]!='\0'){
		dest[i]=source[i];
		i++;
	}
	dest[i]=source[i];
}

int ops=0, swaps=0;

int string_compare(char *first, char *second){
	int i = 0; 
	while(true){
		if(first[i]==0 && second[i] ==0) return 0;
		if(first[i]==0) return 1;
		if(second[i]==0) return -1;
		if(first[i]>second[i])return -1;
		if(first[i]<second[i]) return 1;
		i++;
	}
	return 0;
}

int argmin(char ab[][20], int L){
	int minindex= 0; 
	for(int j = 1; j<L; j++){
		ops++;
		if(string_compare(ab[j],ab[minindex])==1)minindex=j;
	}
	return minindex;
}

void myswap(char *a, char *b){
	char temp[20];
	string_copy(temp,a);
	string_copy(a,b);
	string_copy(b,temp);
	
}

void string_sort(char data[][20], int n){
	for(int i=n; i>1;i--){
int minindex = argmin(data,i);
myswap(data[minindex],data[i-1]);
if(minindex!=(i-1))swaps++;
}
}



main_program{
	int n;
	cin>>n;
	char kohli100today[20][20];
	for(int i = 0 ; i<n; i++)cin>>kohli100today[i];
	string_sort(kohli100today,n);
	for(int i=0;i<n;i++)cout<<kohli100today[i]<<endl;
	cout<<ops<<endl;
	cout<<swaps<<endl;
}