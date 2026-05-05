#include<simplecpp>
void bubble_sort(float *A, int n)
{
    int i, j;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (A[j] > A[j + 1])
                swap(&A[j], &A[j + 1]);
        }
    }
}

int string_compare (char *first, char * second){
	int i = 0;
	while (true){
		if (first[i] == 0 && second[i] == 0) return 0;
		if (first[i] == 0) return +1;
		if (second[i] == 0) return -1;
		if (first[i] < second[i]) return +1;
		if (first[i] > second[i]) return -1;
		i++;
	}
	return 0;
}
int max(char *A,int n){
	int arr[n],arr1[n];int x;
	for(int i=0;i<n;i++){
		int l=0;
		for(int j=0;j<n;j++){
			l=l+string_compare(A[i],A[j]);
		}
		arr[i]=l;
	}
	for(int i=0;i<n;i++){
		arr1[i]=arr[i];
	}
	bubble_sort(arr,n);
	for(int i=0;i<n;i++){
		if(arr1[i]==arr[0]){x=i;}
	}
	return x;
} 
void string_sort(char *A,int n){
	for(int i=n; i>1;i--){
		int maxindex = max(A,i);
		char temp[]="A[maxindex]";
		A[maxindex]=A[i-1];
		A[i-1]=temp;
	}
}
main_program{
	int n;
	cin>>n;
	char A[n][12]; 
	for(int i=0;i<n;i++){
		cin>>A[i];
	}
	string_sort(A,n);
	for(int i=0;i<n;i++){
		cout<<A[i]<<endl;
	}
	cout<<(n*n-n)/2;
	
	
}
