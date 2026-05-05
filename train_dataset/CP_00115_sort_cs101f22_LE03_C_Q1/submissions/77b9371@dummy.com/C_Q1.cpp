#include<simplecpp>
#include<cstring>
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

}

void swap(char* a, char* b){
	char temp[11];
	
	strcpy (temp,a);
	strcpy (a,b);
	strcpy (b,temp);
	
	}

void string_sort(char c[][11], int n){
	int cswap, ccomp;
	cswap=ccomp=0;
	int i, j;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {	ccomp=ccomp+1;
        	if ((string_compare(c[j],c[j+1])==-1)){
        		swap(c[j], c[j+1]);
        		cswap=cswap+1;
        	}                    
        }
    }

  
    for (int i=0; i<n; i++){
		cout << c[i]<< " ";
}
cout << endl;
		  cout << ccomp << endl;
	cout<<cswap;

	
	
}


main_program{
	int n;
	cin >> n;
	char c[n][11];
	for (int i=0; i<n; i++){
		cin >> c[i];
	}
string_sort(c, n);

}