#include <simplecpp>
#define maxsize 12

int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
else if (first[i] == 0) return +1;
else if (second[i] == 0) return -1;
else if (first[i] < second[i]) return +1;
else if (first[i] > second[i]) return -1;
i++;
}
return 0;
}

void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= 0;i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}

void swap(char* e, char* f)
	{
	char temp;
	string_copy(&temp,&e);
	string_copy(&e,&f);
	string_copy(&f,&temp);
	}

main_program{
int n;
cin>>n;
char a[n][maxsize];
for (int i=0;i<n;i++)
	{
	cin>>a[i];
	}
cout<<endl;
for (int i=0;i<n;i++)
	{
	cout<<a[i]<<" ";
	}
swap(&a[0],&a[1]);
cout<<a[0]<<a[1];
}
