#include<iostream>
using namespace std;

int string_compare (char*first, char*second){
int i=0;
while (true){
	if (first[i]==0 && second[i]==0) return 0;
	if (first[i]==0) return -1 ;
	if (second[i]==0) return +1;
	if (first[i] < second[i]) return -1 ;
	if (first[i] > second[i]) return +1 ;
	i++;
	}
return 0;
}


void selection_sort (float*data, int n){
for (int i=n; i>1; i--) {
	int maxindex=argmax(data, i) ;
	mySwap (&data[maxindex], &data[i-1]);
	}
}


