#include <iostream>
using namespace std;
#include <cstring>
int count =0,hue=0;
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

void string_copy (char *dest,  char* source) {
	int i;
	for(i=0;source[i]!= 0;i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}
void string_sort (char **a,int n){
	int j=1;
    for (int i=1;i < n;i++){ 
        j = i;
        while (j > 0 && string_compare(a[j-1],a[j])==1 ) { 
            char temp[12];string_copy(temp,a[j]);
			string_copy(a[j],a[j-1]);
			string_copy(a[j-1],temp);
            j = j - 1;count++;hue++;
        }
	if(j!=0) count++;
    }
	
}

int main(){
	int n;cin>>n;
	char **a=new char *[n];
	for(int i=0;i<n;i++){
		a[i] =  new char [12]; 
	}
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	string_sort(a,n);
	for(int i=n-1;i>=0;i--){
		cout<<a[i]<<endl;
	}cout<<count<<endl<<hue;
	
	
	return 0;
}