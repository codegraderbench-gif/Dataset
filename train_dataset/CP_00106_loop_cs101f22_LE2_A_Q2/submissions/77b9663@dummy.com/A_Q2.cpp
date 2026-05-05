#include<simplecpp>

main_program{
int n;
cin>>n;
int A[n-1];
for(int i=2;i<n+1;i++)A[i-2]=i;
int p=2;
while(p<n){
for(int i=0;i<=n-2;i++){
	for(int j=0;j<=n-2;j++){
	if (A[j]==p*(i+2))	{A[j]=0;break;}
	}
	}
for(int i=p+1;i<=n;i++){
if (A[i]!=0){
p=i;
break;
}
}
}
int b=0;
for(int i=0;i<n-1;i++){
if (A[i]!=0){
cout<<A[i]<<" ";
b+=1;
if (b%5==0) cout<<endl;
}
}
}
