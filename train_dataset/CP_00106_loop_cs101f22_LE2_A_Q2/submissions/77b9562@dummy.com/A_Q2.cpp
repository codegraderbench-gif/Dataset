#include<simplecpp>
int main(){
	int n;
	cin>>n;
	int a[n-1];
	for(int i=1;i<n-1;i++)
	{a[i]=i+2;}
	int p,P[n];
	   for(int i=2;i<n-2;i++)
	   {P[i]=2;}
	       for(int j=2;j<n-2;j++)
	       {if (P[j]==2){
	       p=a[j];
	       }}
                for(int k=2;k<=n/p;k++){
                for(int i=0;i<n-2;i++){
                if((k*p)==a[i]){
                P[i]=2;
                }
                }
                }
    int c=0;
    for(int i=0;i<n-1;i++){
    if (P[i]==0){
    cout<<a[i]<<" ";
    c++;
    if(c%5==0){
    cout<<endl;

    }
    }};}