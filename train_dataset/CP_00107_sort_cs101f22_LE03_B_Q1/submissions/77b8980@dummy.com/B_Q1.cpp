#include<iostream>
using namespace std;
#define MAX 12
int strcompare=0;
int strswap=0;
void input(char s[][MAX],int n){
        for(int i=0;i<n;i++){
		cin>>s[i];
                /*for(int j=0;j<MAX;j++){
                        cin>>s[i][j];
                        }*/
                }
        }
int string_compare(char a[],char b[]){
	strcompare++;
	int na=0;int nb=0;
	while(a[na]!=0 && b[nb]!=0 && na<MAX && na<MAX){
		if(a[na]<b[nb]){return 1;}
		else if(a[na]>b[nb]){return -1;}
		else{na++;nb++;}
		}
	if(a[na]){return -1;}
	else if(b[nb]){return 1;}
	else{return 0;}
	}
void myswap(char s[][MAX],int i,int j){
	for(int x=0;x<MAX;x++){
		char temp=s[i][x];
		s[i][x]=s[j][x];
		s[j][x]=temp;
		}
	strswap++;
	}
void string_sort(char a[][MAX],int n){
	int i, j;
	for (i=1;i<n;i++){ // for each element of the array
        	j = i;
        	while(j>0 && string_compare(a[j-1],a[j])==-1){
            		myswap(a,j,j-1);
            		j=j-1;
			}
    		}
	}
void output(char s[][MAX],int n){
	for(int i=n-1;i>=0;i--){
		int j=0;
		while(s[i][j] && j<MAX){
			cout<<s[i][j++];
			}
		cout<<endl;
		}
	}
int main(){
int n;cin>>n;
char s[n][MAX];
input(s,n);
//for(int i=0;i<MAX;i++){if(!s[0][i])break;cout<<s[0][i];}
string_sort(s,n);
output(s,n);
cout<<strcompare<<endl<<strswap;
}

