#include<simplecpp>
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
}

void stringreverse(char *s1, char* s2){
char s[100];
//for(int i=0;i<100;i++){
//s[i]="0";
//}
for(int i=0;i<100;i++){
s[i]=s1[i];s1[i]=s2[i];s2[i]=s[i];
}}
void stringsort(char A[][100],int n,int &l,int&m){
    int i, j;l=-1;m=0;
    for (i=1;i < n;i++){ 
        j = i;
        while (j > 0 && string_compare(A[j-1],A[j])==-1) { 
	
            stringreverse (A[j-1],A[j]);m++;
            j = j - 1;
        }l++;
    }

}

main_program{
int n,l,m;

cin>>n;
char A[n][100];
//for(int i=0;i<n;i++){
//(int j=0;j<n;j++){A[i][j]="0";}
//}
for(int i=0;i<n;i++){cin>>A[i];}
stringsort(A,n,l,m);
for(int i=0;i<n;i++){cout<<A[i]<<endl;}
cout<<m<<endl;
cout<<l<<endl;



}
