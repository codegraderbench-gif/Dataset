#include<simplecpp>





main_program{
int n;
cin>>n;
int a[n-1];
int b[7];
for(int j=n-2;j>=0;j--){

	a[j]=j+2;
}



	int counter=0;
	for(int k=0;k<n-1;k++){
for(int j=2;j<a[k];j++)
	{if(a[k]%j==0)
{counter=counter+1;}
}

if(counter==0)
	{

for(int m=0;m<7;m++)
{
		b[m]=a[k];}}
}
for (int l=0;l<n;l++){
cout<<b[5*l]<<" "<<b[5*l+1]<<" "<<b[5*l+2]<<" "<<b[5*l+3]<<" "<<b[5*l+4]<<endl;

}



}






