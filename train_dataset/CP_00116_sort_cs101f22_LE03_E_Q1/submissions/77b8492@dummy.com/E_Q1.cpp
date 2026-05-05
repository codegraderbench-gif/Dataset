#include<iostream>
using namespace std;


 int string_compare(char *s1[], char *s2[]){
	for (int i=0; i<11; i++){
		if (s1[i]==s2[i]) return 0;
		else if (s1[i]<s2[i]) return 1;
		else return -1;
	}
}

int main(){
	int n;
	cin>>n;
	char s[n][12]
	for (int i=0; i<n; i++){
		for (int j=0; j<12 ; j++){
			cin>>s[i][j];
		}
	}

}
