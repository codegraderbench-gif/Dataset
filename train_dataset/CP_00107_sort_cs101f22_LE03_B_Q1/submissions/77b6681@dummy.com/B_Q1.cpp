#include <iostream>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <cmath>
using namespace std;

#define MAX 200

int string_compare (char *first, char *second){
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

void insertion_sort (char A[][12], int n) {
    int i, j, k, comper=0, svap=0;
    char temp[12];
    for (i=1;i<n;i++){ // for each element of the array
        j = i;
        while (j > 0 && string_compare(A[j-1],A[j]) < 0) { // find the location to insert it to
			// maintain a sorted subarray of i elements
//		swap(A[j],A[j-1]);
		for (k=0;k<12;k++) {
			temp[k]=A[j][k];
			A[j][k]=A[j-1][k];
			A[j-1][k]=temp[k];
		}		
            svap = svap + 1;
            j = j - 1;
        }
        comper = n;
    }
	i=0;	
	for (i=0;i<n;i++) cout<<A[i]<<endl;
    cout<<comper<<endl;
    cout<<svap<<endl;
}

int main() {
	int n=0;
	cin>>n;
	char strings[n][12];
	int i=0;
	i=0;
	for (i=0;i<n;i++) cin>>strings[n-i-1];
	insertion_sort (strings, n);
}



