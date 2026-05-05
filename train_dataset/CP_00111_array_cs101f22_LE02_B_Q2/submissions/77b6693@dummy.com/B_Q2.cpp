#include <simplecpp>
int argmax (int *a, int L){
int maxindex = 0;
for(int j=1; j<L; j++){
if(a[maxindex] < a[j]) maxindex = j;
}
return maxindex;
}
void selection_sort (int *a, int n){
for(int i=n; i>1;i--){
int maxindex = argmax(a,i);
int x;
x=a[maxindex];
a[maxindex]=a[i-1];
a[i-1]=x;
}
}
main_program {
	int n; cin>>n;
	int a[n];
	for(int i=0;i<n;i++) cin>>a[i];
	selection_sort(a,n);
	int k=1;
	for(int i=1;i<n;i++) {
		if(a[i]!=a[i-1])k++;
	}
	int c[k];
	int x=1,p=1;
	for(int i=1;i<n;i++){
		if(a[i]!=a[i-1]){
			c[x]=p;
			x++;
			p=1;
		}
		else p++;
	}
	int maxindx=argmax(c,k);
	int y=0;
	for(int i=0;i<maxindx;i++){
		y=y+c[i];
	}
	cout<<a[y+1]<<" "<<c[maxindx];
}