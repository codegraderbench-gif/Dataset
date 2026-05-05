#include<iostream>
using namespace std;
#define max 100    

int string_compare(char a[11],char b[11]){

    int i=0;
    while(true){

    	if(a[i]==0 && b[i]==0){return 0;}
    	else if(a[i]==0){return 1;}
        else if(b[i]==0){return -1;}
        else if(a[i]<b[i]){return 1;}
        else if(a[i]>b[i]){return -1;}
        i++;
    }
}

void merge(char a[11],char b1[11], char b2[11], int n1,int n2){

	int c1,c2,c;
	c1=c2=c=0;
	while(c1<n1 && c2<n2){

		if(b1[c1]<b2[c2]){a[c++]=b1[c1++];}
		else if(b2[c2]<b1[c1]){a[c++]=b2[c2++];}
		else{a[c++]=b1[c1++];a[c++]=b2[c2++];}
	}
	while(c1<n1){a[c++]=b1[c1++];}
	while(c2<n2){a[c++]=b2[c2++];}
}
void string_sort(char a[11], int l){


    if(l>1){ char b1[l/2], b2[l-(l/2)];

    	for(int i=0;i<l/2;i++){b1[i]=a[i];}
    	for(int i=l/2;i<l;i++){b2[i-(l/2)]=a[i];}
    	string_sort(b1,l/2);
    	string_sort(b2,l-(l/2));
    	merge(a,b1,b2,l/2,l-(l/2));
    }
    for(int i=0;i<l;i++){cout << a[i];}
}
int main(){

    int n;
    cin >> n;
	char a[n][11];

	for(int i=0;i<n;i++){

		cin >>a[i];
	}
	for(int i=0;i<n-1;i++){

	  if((string_compare(a[i],a[i+1])==1) || (string_compare(a[i],a[i+1])==0)){continue;}
	  else{swap(a[i],a[i+1]);}
	}
	int l=0;
	for(int i=0;i<n;i++){string_sort(a[i],l);}
    return 0;
    for(int i=0;i<n;i++){cout << a[i];}
}
