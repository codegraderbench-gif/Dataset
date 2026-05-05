#include<simplecpp>
using namespace std;
int main(){
int n;
void string_length (a);
    cin>>n;
	int a;
	    while(n<15 && a<11){
		    cin>> char x[a]; cin.getline(a,n);
	}
	



int string_compare(char* first, char* second){
int i=0;
while(true){
	if (first[i]==0 && second==0) return 0;
	if (first[i]==0) return 1;
	if (second[i]==0) return -1;
	if (first[i] < second[i]) return -1;
	if (first[i] > second[i]) return 1;
	i++;
}
	return 0;
}

}
void string_sort(int *a, int n){
	int i, j;
	for(i=1;i<n;i++){
		j=i;
		while(j>0 && a[j-1]>a[j]){
			swap(&a[j],&a[j-1]);
			j=j-1
		}
	}
	
}
		   
		  
void string_reverse(char* a, char* rev_a){
	int n= string_length(a)
		for(int i=0; i<n; i++) rev_a= a[i]
		rev_[n]=0
}