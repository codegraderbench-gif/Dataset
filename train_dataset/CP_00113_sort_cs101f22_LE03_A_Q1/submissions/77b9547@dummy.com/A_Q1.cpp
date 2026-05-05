#include<iostream>
using namespace std;

int string_compare (string str1 , stirng str2){
	int i=0;
    while (true){
    if (str1[i] == 0 && str2[i] == 0) return 0;
    if (str1[i] == 0) return -1;
    if (str2[i] == 0) return +1;
    if (str1[i] < str2[i]) return -1;
    if (str1[i] > str2[i]) return +1;
    i++;
    }
	}



int main(){
int n;
cin>>n;

string str[n];

for(int i=0;i<n;i++){
cin>>str[i];
}

for(int i=0;i<n;i++){
cout<<str[i];
cout<<endl;
}
for(int i=0;i<n;i++){
cout<<string_compare (string str[i] , stirng str[i+1])
}
}
