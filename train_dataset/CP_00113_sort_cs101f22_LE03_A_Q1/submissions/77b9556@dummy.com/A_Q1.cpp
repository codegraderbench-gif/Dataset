#include<simplecpp>
#define MAX 100

int string_compare (char *a, char * b){
	int i = 0;
	while (true){
		if (a[i] == 0 && b[i] == 0) return 0;
		if (a[i] == 0) return 1;
		if (b[i] == 0) return -1;
		if (a[i] < b[i]) return +1;
		if (a[i] > b[i]) return -1;
		i++;
}
		return 0;
}
void string_sort(char a[MAX][MAX]){
char c[MAX][MAX];
	for(int i=0;i<15;i++){
		int r= string_compare(a[i],a[i+1]);
		if(r==-1){
			for(int j=0;j<MAX;j++){
				c[i][j]=a[i][j];
				a[i][j]=a[i+1][j];
				a[i+1][j]=c[i][j];
			}	}
	}
}
main_program{
	int n;
	cin>>n;
	char c[MAX][MAX];
	char m[MAX][MAX];
	for(int i=0;i<n;i++){
		cin>>c[i];
	}
	string_sort(c,m);
	for(int i=0;i<n;i++){
		cout<<c[i]<<endl;
	}
}
