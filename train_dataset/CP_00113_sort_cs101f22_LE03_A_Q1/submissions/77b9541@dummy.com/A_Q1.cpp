#include<iostream>

using namespace std;
void stringassign(char *a, char *b)
{
int i=0;
while(a[i]!=0)
{
 b[i]=a[i];
i++;
}
b[i]=a[i];
}

int stringcompare(char *a,char *b)
{int i=0;
 while(a[i]!=0 && b[i]!=0)
{if(a[i]<b[i])return 1;
 else if(a[i]>b[i])return -1;
}
if(a[i]==0 && b[i]!=0)return 1;
else if(a[i]!=0 && b[i]==0)return -1;
else return 0;

}

void merge(char b1[100][15], char b2[100][15], char A[100][15], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; // counters for B1,B2,A respectively
while (cB1 < n1 && cB2 < n2){
	// copy an element from B1 to A as B1 has the smaller element
	if (stringcompare(b1[cB1],b2[cB2])==1) {stringassign(b1[cB1],A[cA]);cB1++;cA++; }
	// copy an element from B2 to A as B2 has the smaller element
	else if (stringcompare(b1[cB1],b2[cB2])==-1) {stringassign(b1[cB2],A[cA]);cB1++;cA++;}
	// both have equal-valued elements, copy from both to A
	else { stringassign(b1[cB1],A[cA]);cB1++;cA++;  stringassign(b1[cB2],A[cA]);cB1++;cA++;} 
}
// at most one of the following two while loops will be entered (why?) 
// copy the remaining elements from  either B1 or B2 to A
while(cB1 < n1) {stringassign(b1[cB1],A[cA]);cB1++;cA++; }
while(cB2 < n2) {stringassign(b1[cB2],A[cA]);cB1++;cA++; }
}
void string_sort(char a[100][15], int n)
{char b1[100][15]; char b2[100][15];
int i;
if(n==1)return;
for(i=0;i<n/2;i++)
{int j=0;
 for(int j=0;j<100;j++)
 {b1[i][j]=a[i][j];j++;
  
 }
 b1[i][j]=a[i][j];

}

int k=n/2+1;
for(int i=k;i<n;i++)
{int j=0;
 for(int j=0;j<100;j++)
 {b2[i-k][j]=a[i][j];j++;
 }
 b2[i-k][j]=a[i][j];
}
string_sort(b1,n/2);string_sort(b2,n-(n/2));
merge(b1,b2,a,n/2,n-(n/2));
} 

int main()
{int n;
cin>>n;
char a[100][15];
for(int i=0;i<n;i++)
cin>>a[i];

string_sort(a,n);
for(int i=0;i<n;i++)
cout<<a[i]<<endl;

}



