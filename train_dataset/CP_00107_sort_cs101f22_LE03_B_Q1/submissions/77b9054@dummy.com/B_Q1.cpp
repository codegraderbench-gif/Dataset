#include<iostream>
#include<cstring>
using namespace std;
# define MAX 100

int x=0;
int z=0;



int string_compare (char *first, char * second){
x++;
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

void string_sort (char A[][MAX], int n) {
    int i, j;
    for (i=1;i<n;i++){ 
        j = i;
       int q=string_compare(A[j-1],A[j]);
        while (j > 0 && q==-1) { 
	 char temp[MAX];
strcpy(temp,A[x]);
strcpy(A[x],A[y]);
strcpy(A[y],temp);
            z++;
            j = j - 1;
        }
    }
}



int main(){
int n;
cin>>n;
char A[MAX][MAX];
for(int i=0;i<n;i++){
cin>>A[i];
}

string_sort(A,n);
for(int i=n-1;i>=0;i--){
cout<<A[i]<<endl;
}
cout<<x<<endl<<z;

}
