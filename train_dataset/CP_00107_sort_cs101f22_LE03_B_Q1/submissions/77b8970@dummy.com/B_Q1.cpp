#include<simplecpp>
#define MAX 100

int string_compare(char* c1, char* c2, int& n1){
	n1++;
	int i=0;
	while(true){
		if(c1[i]==0 && c2[i]==0)return 0;
                if(c1[i]==0)return 1;
                if(c2[i]==0)return -1;
                if(c1[i]<c2[i])return 1;
                if(c1[i]>c2[i])return -1;
		i++;
	}
	return 0;
}

void string_sort(char charr[][MAX], int n, int& n1, int& n2){
	for(int i=1; i<n; i++){
		int j=i;
		while(j>0 && string_compare(charr[j-1], charr[j], n1)==-1){
			for(int k=0; k<MAX; k++){
				swap(charr[j-1][k], charr[j][k]);
			}
			n2++;
			j--;
		}
	}
}

main_program{
	int n, n1=0, n2=0;
	cin>>n;
	char charr[MAX][MAX];
	for(int i=0; i<n; i++){
		cin>>charr[i];
	}
	string_sort(charr, n, n1, n2);
	for(int i=n-1; i>=0; i--){
                cout<<charr[i]<<endl;
        }
	cout<<n1<<endl<<n2<<endl;
}
