#include<iostream>
using namespace std;
void f(char*s,char*t) {
	while(*s++=*t++);
				}
int string_compare(char *a,char*b) {
	int i=0;
	while(true) {
	if (a[i]==0 && b[i]==0) return 0;
	if(a[i]==0) return 1;
	if (b[i]==0) return -1;
	if (a[i]<b[i]) return 1;
	if (a[i]>b[i]) return -1;
	i++;
			}
	return 0;
					}
void sort(char A[100][12],char B[100][12],char C[100][12],int n1,int n2) {
	int cB,cC,cA;
	cB=cC=cA=0;
	while(cB<n1 && cC<n2) {
		if (string_compare(B[cB],C[cC])==1) {f(A[cA],B[cB]);cA++;cB++;}
		else if (string_compare(B[cB],C[cC])==-1) {f(A[cA],C[cC]);cA++;cC++;}
		else if (string_compare(B[cB],C[cC])==0) {f(A[cA],B[cB]);cA++;cB++;f(A[cA],C[cC]);cA++;cC++;}
				}
	while (cB<n1) {
		f(A[cA],B[cB]);cA++;cB++;
			}

	while (cC<n2) {
		f(A[cA],C[cC]);cA++;cC++;
			}
                                                                  	}
void string_sort(char A[100][12],int n) {
        if (n>1) {
        char B[100][12];
        char C[100][12];
        for (int i=0;i<n/2;i++) {f(B[i],A[i]);}
        for (int i=n/2;i<n;i++) {f(C[i-n/2],A[i]);}
        string_sort(B,n/2);
        string_sort(C,n/2);
        sort(A,B,C,n/2,n-n/2);
                  }
                                         }
int main() {
int n;
cin >> n;
char A[n][12];
int count=0;
for (int i=0;i<n;i++) {
	cin>>A[i];
			}
string_sort(A,n);
for (int i=0;i<n;i++) {
	cout << A[i] << endl;
			  }
}

