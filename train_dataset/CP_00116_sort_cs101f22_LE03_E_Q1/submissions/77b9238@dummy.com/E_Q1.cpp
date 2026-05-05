#include<iostream>
using namespace std;
int c2=0;
int c1=0;

int string_compare (char *first, char * second){
c1++;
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


int argmax (char name[][12], int n)
{
	int maxindex = 0;
	for(int j=1; j<n; j++){
		if(string_compare(name[j], name[maxindex])) maxindex = j;
	}
	return maxindex;
}
void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!=0;i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}


void selection_sort (char name[][12], int n)
{
    
    for(int i=n; i>1;i--)
    {
        int maxindex = argmax(name,i); 
        char t[12];
        char *temp = t;
        temp = name[i-1]; 
        c2++;
        string_copy(name[i-1],name[maxindex]);  
        string_copy(name[maxindex],temp);
    }
}

   

int main()
{
int n;
cin>>n;
char name[n][12];
int count=0;
for (int i=0;i<=n;i++) cin.getline(name[count++], 12); 
selection_sort(name,n);
int i;
for (i=n;i>0;i--)
{
    cout << name[i] << endl;
}
cout << name[i];
cout << c1<< endl;
cout << c2;
}