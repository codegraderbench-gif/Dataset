#include<iostream>
using namespace std;
int string_compare (char *a, char *b){
int i = 0;
while (true){
if (a[i] == 0 && b[i] == 0) return 0;
if (a[i] == 0) return -1;
if (second[i] == 0) return +1;
if (a[i] < b[i]) return -1;
if (a[i] > b[i]) return +1;
i++;
}
return 0;
}
void string_sort(int *A, int n){
if (n > 1){
		int B1[n/2], B2[n-n/2]; 
for (int i=0;i<n/2;i++) { B1[i] = A[i]; }
for (int i=n/2;i<n;i++) { B2[i-n/2] = A[i]; }
	string_sort(B1,n/2); string_sort(B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
}
}
int main(){
int n;
char a, b;
cin>>n;
char name[n][11];
int count=0;
while (cin.getline(name[count++], 11));
for (int i=0; i<count; i++)
cout << "\t" << i << name[i] << endl;
cout<<string_compare(a,b);
}



