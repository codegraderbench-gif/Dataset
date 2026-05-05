#include<cstring>
#include<iostream>
using namespace std;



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

int main(){ 
	int n;
	cin >> n;
	char name[n][12];
	int count=0;
	for(;count<=n;count++){
		cin.getline(name[count],12);
	}
	for(count = 0;count<=n;count++){
		cout << name[count] << " " ;
	}
	int swaps = 0;
	cout << swaps;
	
}

