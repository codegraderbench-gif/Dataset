#include<iostream>
#include<cmath>
#define M 11
#define N 15
using namespace std;
int string_compare (char *A, char *B){
for (int i=0; i<M; i++)
  {
  if ((A[i]==0)&&(B[i]==0)) {return 0;}
  if (A[i]==0) {return 1;}
  if (B[i]==0) {return -1;}
  if (A[i]<B[i]) {return 1;}
  if (A[i]>B[i]) {return -1;}
  }
return 0;
}

void copier (char A[], char B[]){
for (int i=0; i<M ; i++)
  {
  A[i]=B[i];
  }
}

void merge (char A[][M],char B1[][M], char B2[][M], int n1, int n2){
int cB1, cB2, cA;
cB1=cB2=cA=0;
while ((cB1<n1)&&(cB2<n2))
  {
  int var=string_compare(B1[cB1],B2[cB2]);
  if (var==1)
    {
    copier(A[cA],B1[cB1]); cA++; cB1++;
    }
  else if (var==-1)
    {
    copier(A[cA],B2[cB2]); cA++; cB2++;
    }
  else 
    {
    copier(A[cA],B2[cB2]); cA++; cB2++; copier(A[cA],B1[cB1]); cA++; cB1++;
    }
  }
while (cB1<n1) {copier(A[cA],B1[cB1]); cA++; cB1++;}
while (cB2<n2) {copier(A[cA],B2[cB2]); cA++; cB2++;}
}

void string_sort (char A[][M], int n){
if (n>1)
  {
  char B1[n/2][M];
  char B2[n-n/2][M];
  for (int i=0; i<n/2; i++)
    {
    copier(B1[i],A[i]);
    }
  for (int i=n/2; i<n; i++)
    {
    copier(B2[i-n/2],A[i]); 
    }
  string_sort(B1,n/2); string_sort(B2,n-n/2);
  merge(A,B1,B2,n/2,n-n/2);
  }
}
//kehte hai khudaa ne iss jahaan mei sabhi ke liye kisi na kisi ko hai banaya hr kisi ke liye tera milna hai uss rab ka ishaara maano
//mujhko banaaya teri jaise hi kisi ke liye, kuch toh hai tujhse RAABTA kuch toh hai tujhse raabta
//kaise hum jaane kise kya pata 
//kuch toh hai tujhse raabta
//tu humsfar hai
//fir kya fikar hai
//jeene ki wajah yahi hai marna isi ke liye kuch toh hai tujhse raabta kuch toh hai tujhse raabta
//This song is stuck in my head and i am bored
//here is a drawing of my friend: O
//                               /|\
//                                |
//                               / \
//lets play tic tac toe:
//i choose rock
//u chose paper
//i win
//hey can u give me tips on how to make my code more readable also on a scale of 1 to 10 how readable is this code? though i did steal
//most of it from the slides.

int main(){
int n;
cin>>n;
char A[N][M];
for (int i=0; i<n; i++)
  {
  cin>>A[i];
  }
string_sort(A,n);
for (int i=0; i<n; i++)
  {
  cout<<A[i]<<endl;
  }
}
