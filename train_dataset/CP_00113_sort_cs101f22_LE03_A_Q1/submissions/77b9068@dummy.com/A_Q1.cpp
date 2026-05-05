#include <iostream>
using namespace std;
#define MAX 11
int string_compare(char *a,char *b){
	int len=0;
	while(a[len]!=0 && b[len]!=0){
		if(a[len]>b[len]){
			return 1;
		}
		else if(a[len]<b[len]){
			return -1;
		}
		else{
			len++;
			continue;
		}
	}
	return 0;
}
void merge(char input[][MAX],char a1[][MAX], char a2[][MAX],int n1,int n2){
	int count,ca1,ca2;
	count=ca1=ca2=0;
	while(ca1<n1 && ca2<n2){
		if(string_compare(a1[ca1],a2[ca2])==1){
			int tempc=0;
			while(a1[ca1][tempc]!=0){
				input[count][tempc]=a1[ca1][tempc];
				tempc++;
			}
			count++;ca1++;
		}
		   else if(string_compare(a1[ca1],a2[ca2])==-1){
			   int tempc=0;
			   while(a2[ca2][tempc]!=0){
				   input[count][tempc]=a2[ca2][tempc];
				   tempc++;
			   }
			   count++;ca2++;
		   }
				   else{
					  int tempc=0;
					   while(a1[ca1][tempc]!=0){
						   input[count][tempc]=a1[ca1][tempc];
						   tempc++;
					   }
					   count++;ca1++;
					   tempc=0;
					   while(a2[ca2][tempc]!=0){
						   input[count][tempc]=a2[ca2][tempc];
						   tempc++;
					   }
					   count++;ca2++;
				   }
				   while(ca1<n1){
					    int tempc=0;
					   while(a1[ca1][tempc]!=0){
						   input[count][tempc]=a1[ca1][tempc];
						   tempc++;
					   }
					   count++;ca1++;
				   }
				   while(ca2<n2){
					   int tempc=0;
			   while(a2[ca2][tempc]!=0){
				   input[count][tempc]=a2[ca2][tempc];
				   tempc++;
			   }
			   count++;ca2++;
				   }
	}
}

void string_sort(char input[][MAX],int n){
	if(n>1){
	char a1[n/2][MAX],a2[n-n/2][MAX];
	for(int i=0;i<n/2;i++){
		int count=0;
		while(input[i][count]!=0){
			a1[i][count]=input[i][count];
			count++;
		}
		a1[i][count]=0;
	}
	for(int i=n/2;i<n;i++){
		int count=0;
		while(input[i][count]!=0){
			a2[i-n/2][count]=input[i][count];
			count++;
		}
		a2[i-n/2][count]=0;
	}
	string_sort(a1,n/2);string_sort(a2,(n-n/2));
		merge(input,a1,a2,n/2,n-n/2);
	}
}
int main(){
int n;
	cin>>n;
	char input[n][MAX];
	for(int i=0;i<n;i++){
		cin.getline(input[i],MAX);
	}
	string_sort(input,n);
	for(int i=0;i<n;i++){
		cout<<input[i]<<endl;
	}
}
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   
				   