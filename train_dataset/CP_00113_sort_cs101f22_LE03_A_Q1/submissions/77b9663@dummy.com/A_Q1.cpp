#include<simplecpp>

int string_compare(char* A, char* B){
int i=0;
while(true){
if (A[i]==0 && B[i]==0) return 0;
if (A[i]==0) return 1;
if (B[i]==0) return -1;
if (A[i]<B[i]) return 1;
if (A[i]>B[i]) return -1;
i++;
}
return 0;
}

void merge(char A[][12],char B1[][12],char B2[][12],int n1,int n2){
int cB1,cB2,cA;
cB1=cB2=cA=0;
while(cB1<n1 && cB2<n2){
if (string_compare(B1[cB1],B2[cB2])==1) {int j=0;
while(B1[cB1][j]){A[cA][j]=B1[cB1][j];j++;
}A[cA][j]=0;cA++;cB1++;}
else if (string_compare(B1[cB1],B2[cB2])==-1){int j=0;
while(B2[cB2][j]){A[cA][j]=B2[cB2][j];j++;
}A[cA][j]=0;cA++;cB2++;}


else if (string_compare(B1[cB1],B2[cB2])==0) {int j=0;
while(B1[cB1][j]){A[cA][j]=B1[cB1][j];j++;
}A[cA][j]=0;cA++;cB1++;
j=0;
while(B2[cB2][j]){A[cA][j]=B2[cB2][j];j++;
}A[cA][j]=0;cA++;cB2++;}
}
while(cB1<n1) {int j=0;
while(B1[cB1][j]){A[cA][j]=B1[cB1][j];j++;
}A[cA][j]=0;cA++;cB1++;}
while(cB2<n2) {int j=0;
while(B2[cB2][j]){A[cA][j]=B2[cB2][j];j++;
}A[cA][j]=0;cA++;cB2++;}
}

void string_sort(char A[][12],int n){
if (n>1){
char B1[n/2][12],B2[n-n/2][12];
for (int i=0;i<n/2;i++) { 
int j=0;
while(A[i][j]){B1[i][j]=A[i][j];j++;}
B1[i][j]=0;
}
for (int i=n/2;i<n;i++) { 
int j=0;
while (A[i][j]){B2[i-n/2][j] = A[i][j];j++;}
B2[i][j]=0;
}
string_sort(B1,n/2); string_sort(B2,n-n/2);
merge(A,B1,B2,n/2,n-n/2);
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
}
