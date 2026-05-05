#include<iostream>
using namespace std;
int a=0,b=0;
int string_compare (char *first, char * second){
int i = 0;
while (true){a++;
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return 1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
i++;
}

}
void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= 0;i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}


void string_sort(char array[][12],int n){
int i,j;
for(i=1;i<n;i++){
j=i;
while(j>0 && string_compare(array[j-1],array[j])==1){
char m[12],n[12];
string_copy(m,array[j-1]);string_copy(n,array[j]);
string_copy(array[j-1],n);string_copy(array[j],m);
j=j-1;b++;


}
}
}

int main(){
int n;cin>>n;
char array[n][12];
for(int i=0;i<n;i++){cin>>array[i];}
string_sort(array,n);
for(int i=0;i<n;i++){
cout<<array[i]<<endl;
}

cout<<a<<endl;
cout<<b<<endl;


}
