#include<simplecpp>
const int MAX=12;
void swap(char *a,char *b){
char temp=*a;*a=*b;*b=temp;
}
void input(int n,char A[][MAX]){
for(int i=0;i<n+1;i++){
cin>>A[i];}
}
int string_compare (char a[], char b[]){
int i = 0;
while (true){
if (a[i] == 0 && b[i] == 0) return 0;
if (a[i] == 0) return 1;
if (b[i] == 0) return -1;
if (a[i] < b[i]) return 1;
if (a[i] > b[i]) return -1;
i++;
}
return 0;
}
void string_sort (char A[][MAX], int n,int &k) {
    int i, j;
    for (i=1;i < n+1;i++){
        j = i;
        while (j > 0 && string_compare(A[j-1],A[j])==-1) {
        for(int p=0;p<MAX;p++){
            swap (&A[j][p],&A[j-1][p]);}
            k++;
            j = j - 1;
        }
    }
}

main_program{
int n;
cin>>n;
int k=0;
char A[MAX][MAX];
for(int i=0;i<MAX;i++){
for(int j=0;j<MAX;j++){
A[i][j]=0;
}
}
input(n,A);
string_sort(A,n,k);
for(int i=n;i>=0;i--){
cout<<A[i]<<endl;
}
cout<<n<<endl<<k-n;
}
