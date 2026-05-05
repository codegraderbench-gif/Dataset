#include<iostream>
#include<cstring>
#include<cmath>
using namespace std;


int string_compare (char *first[], char * second[]){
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
void swapt(char *a, char *b){
char tempt[100];
for(int i=0; i<15; i++)
{
tempt[i]=a[i];
a[i]=b[i];
b[i]=tempt[i];
}}

void string_sort (char A[][12], int n) {
    int i, j,c;
    for (i=1;i < n;i++){
        j = i;
        while (j > 0 && A[j-1] < A[j]){
            swapt(&A[j],&A[j-1]);c++;
            j = j - 1;
        }
    }
}

int main(){
int n;
cin>>n;
//char a[n][12];
//for(int i=0;i<n;i++)
//{
//cin>>a[i];
//}
//char b[n][12]=string_sort(a,n);
//cout<<b[n][12];
//}
char name[n][12];
int count=0;
cout << "Enter at most 5 names with at most 19 characters each:\n";
while (cin.getline(name[count++], 20)); // terminated by ctrl-Z
cout << "The names are:\n";
for (int i=0; i<count; i++)
cout << "\t" << i << ". [" << name[i] << "]" << endl;
}




