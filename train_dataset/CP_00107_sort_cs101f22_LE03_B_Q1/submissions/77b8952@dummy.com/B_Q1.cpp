#include<iostream>
#define MAX 100
using namespace std;
void strcpy(char *dest,  char* source) {
        int i;
        for(i=0;source[i]!=0;i++){
                dest[i] = source[i];
        }
        dest[i] = source[i];
}
void swap2(char a[],char b[]){
char c[MAX];
strcpy(c,b);
strcpy(b,a);
strcpy(a,c);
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
void insertion_sort (char A[][MAX], int n,int &p,int &k) {
    int i, j;
    for (i=1;i < n;i++){
        j = i;int t=0;
        while (j > 0 && string_compare(A[j],A[j-1])==-1) { 
            swap2(A[j],A[j-1]);
		k++;
		p++;	
		t++;
            j = j - 1;
        }
       p++;
    }
}
int main(){
int n,p,k;
cin>>n;
p=k=0;
char C[MAX][MAX];
for(int i=0;i<n;i++){
cin>>C[i];
}
insertion_sort(C,n,p,k);
for(int i=0;i<n;i++){
cout<<C[n-1-i]<<endl;
}
cout<<p<<" "<<k;
}

