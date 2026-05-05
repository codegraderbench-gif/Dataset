#include<simplecpp>
int string_compare(char*s1,char*s2){
int i=0;
	while(s1[i]==s2[i]&&s1[i]!=0){i++;}
	if(s1[i]<s2[i]){return 1;}
	else if(s2[i]<s1[i]){return -1;}
	else if(s1[i]==s2[i]){return 0;}
}
void stringswap(char*s1,char*s2){
	char s[20];
	for(int i=0;i<20;i++){s[i]=0;}
	for(int i=0;i<20;i++){s[i]=s1[i];}
for(int i=0;i<20;i++){s1[i]=s2[i];}
	for(int i=0;i<20;i++){s2[i]=s[i];}
}
void string_sort(char s[][20],int n,int &l,int &m){
int i,j;
	for(i=1;i<n;i++){
	j=i;
		while(j>0 ){
			l++;
			if(string_compare(s[j-1],s[j])==1){
			stringswap(s[j],s[j-1]);
			m++;
		}j=j-i;}
	}
}
main_program{
	int l=0;int m=0;
	int n;cin>>n;
	
	char s[n][20];
	for(int i=0;i<n;i++){for(int j=0;j<20;j++){s[i][j]=0;}}
	for(int i=0;i<n;i++){cin>>s[i];}
	string_sort(s,n,l,m);
	for(int i=0;i<n;i++){cout<<s[i]<<endl;}
	cout<<l<<endl<<m;
	
}