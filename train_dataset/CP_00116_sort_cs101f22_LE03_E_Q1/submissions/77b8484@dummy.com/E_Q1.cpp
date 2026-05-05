#include<iostream>
using namespace std;
int string_length (char *x)
{
	int L = 0;
	while (x[L] != 0) L++;
    return L;
}
void myswap(char *a,char *b){
    int m=string_length(a);
	int n=string_length(b);
	char t[m+n];
	for(int i=0;i<m+n;i++){
		t[i]=0;
	}
	for(int i=0;i<m;i++){
		t[i]=a[i];
		a[i]=0;
	}
	for(int i=0;i<n;i++){

		a[i]=0;
	}
	for(int i=0;i<n;i++){
		a[i]=b[i];
		b[i]=0;
	}
	for(int i=0;i<m;i++){
		b[i]=0;
    }
	for(int i=0;i<m;i++){
		b[i]=t[i];
	}
}
int string_compare(char *a,char *b){
	int m=string_length(a);
	int n=string_length(b);
	if(m==n){
	   int c=0;
	   for(int i=0;i<m;i++){
	      if(a[i]!=b[i]){
	         if(a[i]>b[i]) return -1;
	         else return +1;
	      }
	      else c=c+1;
	   }
	   if(c==m)return 0;
	}
	else{
	   int i=0,j=0,c=0;
	   while(i<m&&j<n){
	      if(a[i]>b[i])return -1;
	      else if(a[i]<b[i])return +1;
	      else c=c+1;
	      i=i+1;
	      j=j+1;
	   }
	   if(c==m)return +1;
	   else if(c==n)return -1;
	}
	return 0;
}
void string_sort(char a[][12],int m){
    int c=0,h=0;
	for(int i=0;i<m-1;i++){
	   int y=0;
       y=string_compare(a[i],a[i+1]);
       c=c+1;
       if(y==0)continue;
       else if(y==1){
          myswap(a[i],a[i+1]);
          h=h+1;
          i=0;
       }
       else if(y==-1)continue;
	}
	for(int i=0;i<m;i++){
	   cout<<a[i]<<endl;
	}
	cout<<c<<endl<<h;
}
int main(){
	int n;
	cin>>n;
	char a[n][12];
	for(int i=0;i<n;i++){
	   cin>>a[i];
	}
	string_sort(a,n);
}