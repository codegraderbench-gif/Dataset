#include<simplecpp>

int string_compare(char *s , char *t){
	int i=0;
	while(true){
		if(s[i]==0 && t[i]==0) return 0;
		if(s[i]==0) return 1;
		if(t[i]==0) return -1;
		if(s[i]<t[i]) return 1;
		if(s[i]>t[i]) return -1;
		i++;
	}
	return 0;
}
void swap (char a[][12],int x,int y)
{
    char z[12];
	int i;
	for(i=0;i<12;i++){
		z[i]=a[x][i];
	}
	for(i=0;i<12;i++){
		a[x][i]=a[y][i];
	}
	for(i=0;i<12;i++){
		a[y][i]=z[i];
	}
}

int argmin (char marks[][12], int L,int& c)
{
	int minindex = 0;
	for(int j=1; j<L; j++){
		c+=1;
		if((string_compare(marks[minindex],marks[j]))!=1) minindex = j;
	}
	return minindex;
}


void string_sort(char data[][12], int n, int &c, int &d)
{
    for(int i=n; i>1;i--)
    {
        int minindex = argmin(data,i,c);
        swap(data,minindex,i-1);
		if(minindex!=i-1) d+=1;
    }
}

main_program{
	int i,n,c=0,d=0;
	cin >> n;
	char A[15][12];
	for(i=0;i<n;i++){
		cin >> A[i];
	}
	string_sort(A,n,c,d);
	for(i=0;i<n;i++){
		cout << A[i] << endl;
	}
	cout << c << endl;
	cout << d << endl;
}