#include<iostream>
#include<cstring>
using namespace std;
#define MAX 100

int sc=0;
int ss=0;

void input (char A[][MAX], int n){
int i;
for(i=0;i<n;i++){
                        cin>>A[i];
                }

}

void output (char A[][MAX], int n){
int i;
for(i=n-1; i>-1;i--){
cout<<A[i];
cout << endl;
}
}

int string_compare (char *first, char * second){
sc++;
int i=0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return +1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}

void string_sort (char A[][MAX], int n) {
    int i, j;
    for (i=1;i < n;i++){
        for(j=i; j>0 && string_compare(A[j-1],A[j])==-1; j--) {
            swap (A[j],A[j-1]);
            ss++;
         }
    }
}

int main(){
int n; cin>>n;
char A[MAX][MAX];
input(A,n);
string_sort(A,n);
output(A,n);
cout<<sc<<endl;
cout<<ss;}
