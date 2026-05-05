#include <iostream>
using namespace std;

int string_compare (char first[], char second[]){
int i = 0;
    while (true){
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

void string_sort(char a[][12], int n){
    int i, j, k;
    k=0;
    for (i=1;i < n;i++){ 
        j = i;
        while (j > 0 && string_compare(a[j-1],a[j])==-1) { 
	 
            char temp[12];
            string_copy(temp, a[j-1]);
            string_copy(a[j-1],a[j]);
            string_copy(a[j],temp);
            k++;
            j--;
        }
    }
  for(int i=n-1; i>=0; i--) cout<<a[i]<<endl;
  cout<<n<<endl<<k;
}


int main(){
    int n;
    cin>>n;
    char a[n][12];
    for(int i=0; i<n; i++) cin>>a[i];
    string_sort(a, n);

}



