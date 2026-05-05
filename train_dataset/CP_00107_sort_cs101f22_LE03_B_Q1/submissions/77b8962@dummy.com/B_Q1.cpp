#include<iostream>
#include<cmath>
#include<cstdlib>
#include<cstring>
#define MAX 100
using namespace std;
int sc=0,sw=0;

void output(char A[MAX][MAX],int n)
{
for(int i=n-1;i>-1;i--) {

cout << A[i]<< endl;
}
}

void input(char A[MAX][MAX],int m)
{
for(int i=0;i<m;i++) {

cin >> A[i];
}
}

int string_compare (char *first, char * second){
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

void string_sort(char A[MAX][MAX], int n) {
    int i, j;
    for (i=1;i < n;i++){ 
        j = i;
        while (j > 0 &&( string_compare(A[j],A[j-1])==1)) { 
            swap (A[j],A[j-1]);
            sw++;
            j = j - 1;
            sc++;
        }
     if(j>0)sc++;
    }
}

int main(){
int n;
cin >> n;
char A[MAX][MAX];
input(A,n);
string_sort(A,n);
output(A,n);
cout << sc << endl << sw;
}


