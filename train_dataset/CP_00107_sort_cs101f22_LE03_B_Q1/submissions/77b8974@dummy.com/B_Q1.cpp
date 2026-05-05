#include<iostream>
#include<cmath>
#include<cstring>
using namespace std;
#define mx 12

int string_compare(char *a,char*b,int &w){
	int i=0;w++;
	while (true){
if (a[i] == 0 && b[i] == 0) return 0;
if (a[i] == 0) return -1;
if (b[i] == 0) return +1;
if (a[i] < b[i]) return -1;
if (a[i] > b[i]) return +1;
i++;
}
return 0;
}
void swap2(char * a,char *b){
	char temp[12];
   strcpy(temp,a);strcpy(a,b);strcpy(b,temp);

}

void string_sort(char a[][mx],int n, int &t,int &w){
	 int i, j;
    for (i=1;i < n;i++){
        j = i;
        while (j > 0 && string_compare(a[j-1], a[j],w)==1) { 
            swap2 (a[j],a[j-1]);t++;
            j = j - 1;
                                                         }
                         }
                                       }
int main(){
	int n,t=0,w=0;
	cin>>n;
	char a[n][mx];
	for(int i=0;i<n;i++) cin>>a[i];
	string_sort(a,n,t,w);
	for(int i=n-1;i>=0;i--) cout<<a[i]<<endl;
	cout<<w<<endl<<t;
}
/*
void swap2(char * a,char *b){
	char temp[12];
   strcpy(temp,a);strcpy(a,b);strcpy(b,temp);

}
int main(){
	char a[]="adfg";char b[]="xcfe";
	swap2(a,b);
	cout<<b; // this was just rough work
}*/
