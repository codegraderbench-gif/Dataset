#include<iostream>
#define MAX 100
using namespace std;
int x=0;
int y=0;
void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= '\0';i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}
void string_swap(char A[][MAX], int j){
    
    char temp[12];
    string_copy(temp,A[j]);
    string_copy(A[j],A[j-1]);
    string_copy(A[j-1],temp);
}
int string_compare (char *first, char * second){
    ::x++;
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
void string_sort (char A[][MAX], int n) {
    int i, j;
    for (i=1;i < n;i++){
        j = i;
        while (j > 0 && string_compare(A[j-1],A[j])<0) {
            string_swap(A,j);
            j = j - 1;
            ::y++;
        }
    }
    

}

int main(){
    int n;
    cin>>n;
    char strings[MAX][MAX];
    for (int i=0;i<n;i++){
        cin>>strings[i];
    }
    string_sort(strings,n);
    for (int i=n-1;i>=0;i--){
        cout<<strings[i]<<endl;
    }
    cout<<::x<<endl<<::y;
}