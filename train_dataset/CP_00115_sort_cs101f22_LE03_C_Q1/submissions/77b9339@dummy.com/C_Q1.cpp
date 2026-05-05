#include<iostream>
using namespace std;

int string_compare (char *first, char *second,int &nc){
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


void copy (char *s, char *t){
while (*s++ = *t++);
}

void swap(char *a, char *b,int &ms){
	char temp[12];
	copy(temp,a);
	copy(a,b);
	copy(b,temp);
}


void bubble_sort(char A[][12], int n, int &ms, int &nc){
    int i, j;
    for (i = 0; i < n - 1; i++)
    {
        // Last i elements will be in place after this for loop
        for (j = 0; j < n - i - 1; j++)
        {
        	nc++;
            if (string_compare(A[j],A[j+1],nc)==-1){
                swap(A[j], A[j + 1]);
                ms++;
            }
        }
    }
}

int main(){
	int n;cin>>n;
	int numswap=0;
	int numcom=0;

	char a[n][12];

	for(int i=0;i<n;i++)
		cin >> a[i];

	bubble_sort(a,n,numswap,numcom);

	for(int i=0;i<n;i++)
		cout << a[i]<< " ";
	cout <<endl<< numcom << " "<< numswap;
}