#include <iostream>

#define max 100

using namespace std;










int string_compare (char *first, char * second){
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




int argmax (char **&a, int L, int &compare_count){
	int maxindex = 0;
	
	for(int j=1; j<L; j++){
		// update the index if a larger element is found
		compare_count++;
		if(string_compare(a[j],a[maxindex])==-1) maxindex = j;	
	}
	return maxindex;
}


void swap(char *&x, char *&y)
{
char* temp;
        temp=x;
	x=y;
	y=temp;
}



void stringSort(char **&a, int n, int &compare_count, int &swap_count)
	{
	compare_count=0;
	swap_count=0;
	
	
	
	
	for(int i=n; i>1;i--){
int maxindex = argmax(a,i,compare_count); 
swap(a[maxindex],a[i-1]);

	swap_count++;


}




}



int main(){

int n;
cin>>n;

char** a=new char*[max];

for(int i=0; i<n; i++)
	a[i]=new char[max];


for(int i=0; i<n; i++)
	cin>>a[i];
	

int compare_count, swap_count;


stringSort(a, n, compare_count, swap_count);

for(int i=0; i<n; i++)
	cout<<a[i]<<endl;
	
cout<<compare_count<<endl;
cout<<swap_count;












/*
cin>>a[0];
cin>>a[1];

char* temp;

temp=a[0];
a[0]=a[1];
a[1]=temp;



cout<<a[0];
cout<<a[1];

*/

}
