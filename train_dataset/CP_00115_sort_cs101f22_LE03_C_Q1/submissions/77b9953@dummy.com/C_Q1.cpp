#include<iostream>
using namespace std;

int string_compare(char one[], char two[]){
	int i=0;
	while (true){
		
		if ((one[i]==0)&& (two[i]==0)) return(0);
		if (one[i]==0) return(1);
		if (two[i]==0) return(-1);

		if (one[i]>two[i]) return(-1);
		if (one[i]< two[i]) return(1);
		
		i++;

	}
}

int string_sort(char str1[][12] ,int n){
	int i,j, swaps=0;
	for ( i=0; i<n-1; i++){
		for(j=0; j<n-i-1;j++){
			int r=string_compare(str1[j], str1[j+1]);
			if (r==1)
			
				/*{char temp[12]=str1[j];
				str1[j]=str1[j+1];
				str1[j+1]=temp;*/
				{swap(str1[j], str1[j+1]);}
				swaps++;
				}

		}
		return swaps;

	}


int main(){
	int n;
	cin>>n;
	int s;
	char str[n][12];
	for (int i=0; i<n; i++){
		cin>>str[i];}
		s=string_sort(str,n);
	
	cout<<s;

	for ()
	

}