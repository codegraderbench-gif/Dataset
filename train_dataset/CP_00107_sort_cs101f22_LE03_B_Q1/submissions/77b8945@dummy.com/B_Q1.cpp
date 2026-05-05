#include<iostream>
using namespace std;
void string_copy(char* a,char* copy) {
	int i=0;
	while (a[i]!=0) {
		copy[i]=a[i];
		i++;
	}
	copy[i]=a[i];
}
int string_compare(char* a,char* b) {
	int i=0;
        while (true) {
                if ((a[i]==0) && (b[i]==0)) {
                        return 0;
                }
                else if (a[i]==0) {
                        return 1;
                }
                else if (b[i]==0) {
                        return -1;
                }
                else if (a[i]<b[i]) {
                        return 1;
                }
                else if (a[i]>b[i]) {
                        return -1;
                }
                i++;
        }
}
void string_swap(char* a,char* b) {
	char temp[100];
	string_copy(a,temp);
	string_copy(b,a);
	string_copy(temp,b);
}
void string_sort(char A[][100],int n,int& swap_count,int& compare_count) {
	int i=1,j;
	while (i<n) {
                j=i;
		if (j>0) {
			compare_count++;
		}
		while((j>0) && (string_compare(A[j-1],A[j])==-1)){
                        string_swap(A[j],A[j-1]);
                        swap_count++;
			j--;
                }
                i++;
        }
}
void InputStrings(char A[][100],int n) {
	for (int i=0;i<n;i++) {
		cin>>A[i];
	}
}
void PrintStrings(char A[][100],int n) {
	for (int i=n-1;i>=0;i--) {
		cout<<A[i]<<endl;
	}
}
int main() {
	int n,swap_count=0,compare_count=1;
	cin>>n;
	char A[100][100];
	InputStrings(A,n);
	string_sort(A,n,swap_count,compare_count);
	PrintStrings(A,n);
        cout<<compare_count<<"\n"<<swap_count;
}
